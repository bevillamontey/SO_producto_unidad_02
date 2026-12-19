#include "kernel/types.h"
#include "kernel/param.h"
#include "kernel/procinfo.h"
#include "user/user.h"

static struct procinfo procesos[NPROC];

int
main(void)
{
    printf("VALIDACION DE GETPROCS\n");

    printf("Puntero nulo: %d\n",
           getprocs(0, NPROC));

    printf("Capacidad cero: %d\n",
           getprocs(procesos, 0));

    printf("Capacidad negativa: %d\n",
           getprocs(procesos, -1));

    printf("Capacidad excesiva: %d\n",
           getprocs(procesos, NPROC + 1));

    printf("Direccion invalida: %d\n",
           getprocs((struct procinfo *)0x10000000UL, 1));

    printf("Capacidad de un proceso: %d\n",
           getprocs(procesos, 1));

    printf("Consulta valida: %d\n",
           getprocs(procesos, NPROC));

    exit(0);
}
