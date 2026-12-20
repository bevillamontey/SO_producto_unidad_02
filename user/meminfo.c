#include "kernel/types.h"
#include "kernel/stat.h"
#include "kernel/meminfo.h"
#include "user/user.h"

int
main(int argc, char *argv[])
{
  struct meminfo info;

  if(meminfo(&info) < 0){
    fprintf(2, "meminfo: error al obtener informacion de memoria\n");
    exit(1);
  }

  printf("\nINFORMACION DE MEMORIA\n");
  printf("Tamano de pagina     : %lu bytes\n", info.page_size);
  printf("Marcos libres        : %lu\n", info.free_frames);
  printf("Memoria fisica libre : %lu KiB\n", info.free_mem / 1024);
  printf("Memoria del proceso  : %lu bytes\n\n", info.proc_size);

  exit(0);
}
