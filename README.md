# xv6 - Proyecto de Sistemas Operativos

1. Descripcion del proyecto

Implementacion de nuevas funcionalidades en xv6 relacionadas con la gestion de memoria, procesos, archivos y entrada/salida.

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

- Para iniciar xv6:

```bash
make qemu
```

- Prueba de funcionamiento inicial:

```bash
ls
echo Hola XV6
cat README
mkdir pruebas
ls
```

- Entregable 1: Gestion de memoria

```bash
meminfo
memtest
```

- Entregable 2: Gestion de procesos

Salir de xv6 con Ctrl+A y luego X.

Iniciar xv6 con un procesador:

```bash
make qemu CPUS=1
```

Ejecutar las pruebas:

```bash
psinfo
cpuwork
cpuwork
cpuwork
```

Salir de xv6 e iniciar con tres procesadores:

```bash
make qemu CPUS=3
```

Ejecutar las pruebas nuevamente:

```bash
cpuwork
cpuwork
cpuwork
```

- Entregable 3: Gestion de archivos y entrada/salida

Pruebas de fileinfo:

```bash
fileinfo README
echo Sistemas Operativos > datos.txt
fileinfo datos.txt
(cat datos.txt; echo Unidad II) > temporal.txt
cat temporal.txt > datos.txt
rm temporal.txt
cat datos.txt
fileinfo datos.txt
ln datos.txt copia.txt
fileinfo datos.txt
fileinfo copia.txt
rm copia.txt
fileinfo datos.txt
```

Prueba de iotest:

```bash
iotest
```

- Entregable 4: Seguridad y proteccion

Validacion de memoria:

```bash
meminfo
memtest
```

Validacion de procesos:

```bash
pstest
psinfo
```

Validacion de fileinfo:

```bash
fileinfo
fileinfo README datos.txt
fileinfo inexistente.txt
fileinfo README
```

Validacion de iotest:

```bash
rm pruebaio.txt
mkdir pruebaio.txt
fileinfo pruebaio.txt
iotest
rm pruebaio.txt
fileinfo README
```

- Para salir de xv6:

Presionar Ctrl+A y luego X.

- Para limpiar los archivos generados:

```bash
make clean
```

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
- Validacion de parametros.
- Manejo de errores.

6. Integrantes

- Betto Estiwar Villamonte Yunga 2020-119010
- Pedro Czar Paolo Serrano Yanapa 2024-119023

7. Video de demostracion grupal

- Link:

8. Diapositiva:
- link https://docs.google.com/presentation/d/15dpWIay5CqY8s-K55M1gTAkK9yi4EnCsWlQifr07EpM/edit?slide=id.h1a4943f6f50c1b37_0_128#slide=id.h1a4943f6f50c1b37_0_128
  
Codigo fuente original:
https://github.com/mit-pdos/xv6-riscv
