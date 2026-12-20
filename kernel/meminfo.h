struct meminfo {
  uint64 page_size;     // Tamaño de página en bytes
  uint64 free_frames;   // Marcos libres en kmem.freelist
  uint64 free_mem;      // Memoria física libre en bytes
  uint64 proc_size;     // Tamaño de memoria virtual del proceso (p->sz)
};
