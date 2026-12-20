#include "kernel/types.h"
#include "kernel/stat.h"
#include "kernel/meminfo.h"
#include "user/user.h"

void
print_stats(char *etapa)
{
  struct meminfo info;
  if(meminfo(&info) < 0){
    printf("Error en meminfo\n");
    exit(1);
  }
  printf("--- %s ---\n", etapa);
  printf("Marcos libres        : %lu\n", info.free_frames);
  printf("Memoria fisica libre : %lu KiB\n", info.free_mem / 1024);
  printf("Memoria del proceso  : %lu bytes\n\n", info.proc_size);
}

int
main(int argc, char *argv[])
{
  int num_pages = 10;
  int alloc_bytes = num_pages * 4096;

  // 1. Estado inicial
  print_stats("1. ESTADO INICIAL");

  // 2. Solicitar memoria mediante sbrk()
  char *mem = sbrk(alloc_bytes);
  if(mem == (char*)-1){
    printf("Error en sbrk\n");
    exit(1);
  }

  // 3. Escribir datos en diferentes paginas
  for(int i = 0; i < num_pages; i++){
    mem[i * 4096] = 'A' + i;
  }

  // 4. Consultar nuevamente tras asignar y escribir
  print_stats("2. DESPUES DE SBRK (10 PAGINAS)");

  // 5. Liberar memoria con sbrk negativo
  if(sbrk(-alloc_bytes) == (char*)-1){
    printf("Error al liberar memoria\n");
    exit(1);
  }

  // 6. Comprobar recuperacion de recursos
  print_stats("3. DESPUES DE LIBERAR MEMORIA");

  exit(0);
}

