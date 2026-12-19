#include "kernel/types.h"
#include "kernel/param.h"
#include "kernel/procinfo.h"
#include "user/user.h"

static struct procinfo procesos[NPROC];

int
main(int argc, char *argv[])
{
    int n;

    n = getprocs(procesos, NPROC);

    if(n < 0){
        printf("Error al consultar procesos\n");
        exit(1);
    }

    printf("PID\tNOMBRE\tESTADO\t\tDESPACHOS\n");

    for(int i = 0; i < n; i++){
        printf("%d\t%s\t%s\t\t%lu\n",
               procesos[i].pid,
               procesos[i].name,
               procesos[i].state,
               procesos[i].dispatches);
    }

    exit(0);
}
