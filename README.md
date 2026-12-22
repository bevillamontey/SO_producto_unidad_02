# xv6 - Proyecto de Sistemas Operativos

1. Descripcion del proyecto

El proyecto consiste en implementar nuevas funcionalidades
en xv6 relacionadas con la gestion de memoria, procesos,
archivos y operaciones de entrada y salida.

2. Requisitos

- Ubuntu.
- Git.
- GCC para RISC-V.
- QEMU.
- Make.

3. Compilacion

Ubicarse en la carpeta del proyecto y ejecutar:

make

4. Ejecucion

Para iniciar xv6:

make qemu

Para las pruebas con uno y tres procesadores:

make qemu CPUS=1
make qemu CPUS=3

Para salir presionar Ctrl+A y luego X.

Para limpiar los archivos generados:

make clean

5. Funcionalidades

Entregable 1: Gestion de memoria
- Consulta de memoria mediante meminfo.
- Asignacion y liberacion de memoria mediante memtest.

Entregable 2: Gestion de procesos
- Consulta de procesos mediante psinfo.
- Pruebas de rendimiento mediante cpuwork.

Entregable 3: Gestion de archivos y entrada/salida
- Consulta de atributos mediante fileinfo.
- Pruebas de lectura y escritura mediante iotest.
- Analisis de la cache de bloques.

Entregable 4: Seguridad y proteccion
- Validacion de parametros y manejo de errores.
- Pruebas mediante pstest, fileinfo e iotest.

6. Integrantes

- Betto Estiwar Villamonte Yunga   2020-119010
- Pedro Czar Paolo Serrano Yanapa 2024-119023

7. Videos de demostracion

- Betto Estiwar Villamonte Yunga
- Link:

- Pedro Czar Paolo Serrano Yanapa
- Link:

Codigo fuente original:
https://github.com/mit-pdos/xv6-riscv
