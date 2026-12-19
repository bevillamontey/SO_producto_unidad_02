#include "kernel/types.h"
#include "kernel/param.h"
#include "kernel/procinfo.h"
#include "user/user.h"

#define HIJOS 3
#define ITERACIONES 500000000

struct resultado {
    int pid;
    int ticks;
    uint64 despachos;
    char estado[12];
};

static struct procinfo procesos[NPROC];

int
main(void)
{
    int inicio[2], salida[2];
    int creados = 0;
    struct resultado resultados[HIJOS];

    if(pipe(inicio) < 0 || pipe(salida) < 0){
        printf("Error al crear tuberias\n");
        exit(1);
    }

    for(int i = 0; i < HIJOS; i++){

        int pid = fork();

        if(pid < 0){
            printf("Error al crear proceso\n");
            break;
        }

        if(pid == 0){

            close(inicio[1]);
            close(salida[0]);

            char permiso;
            read(inicio[0], &permiso, 1);
            close(inicio[0]);

            struct resultado r = {0};

            int tiempo = uptime();

            volatile uint64 carga = 1;

            for(uint64 j = 0; j < ITERACIONES; j++){
                carga = carga * 3 + j;
            }

            r.ticks = uptime() - tiempo;
            r.pid = getpid();

            int n = getprocs(procesos, NPROC);
            int encontrado = 0;

            for(int k = 0; k < n; k++){
                if(procesos[k].pid == r.pid){
                    r.despachos =
                        procesos[k].dispatches;
                    strcpy(r.estado,
                           procesos[k].state);
                    encontrado = 1;
                    break;
                }
            }

            if(!encontrado)
                exit(1);

            write(salida[1], &r, sizeof(r));
            close(salida[1]);

            exit(0);
        }

        creados++;
    }

    close(inicio[0]);
    close(salida[1]);

    int tiempo = uptime();
    close(inicio[1]);

    int recibidos = 0;

    for(int i = 0; i < creados; i++){
        if(read(salida[0], &resultados[i],
                sizeof(struct resultado))
                != sizeof(struct resultado))
            break;

        recibidos++;
    }

    int total = uptime() - tiempo;

    close(salida[0]);

    for(int i = 0; i < creados; i++)
        wait(0);

    if(creados != HIJOS || recibidos != HIJOS){
        printf("Prueba incompleta\n");
        exit(1);
    }

    printf("RESULTADOS DE CPUWORK\n");
    printf("PID\tESTADO\t\tTICKS\tDESPACHOS\n");

    for(int i = 0; i < recibidos; i++){
        printf("%d\t%s\t\t%d\t%lu\n",
               resultados[i].pid,
               resultados[i].estado,
               resultados[i].ticks,
               resultados[i].despachos);
    }

    printf("\nTiempo total: %d ticks\n", total);

    exit(0);
}

