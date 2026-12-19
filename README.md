# Evaluacion de Producto - Unidad 02

## Informacion del proyecto
- Universidad: Universidad Nacional Jorge Basadre Grohmann
- Escuela: Ingenieria en Informatica y Sistemas
- Curso: Sistemas Operativos
- Equipo: E09

## Integrantes
- Betto Estiwar Villamonte Yunga
- Pedro Czar Paolo Serrano Yanapa

## Descripcion
Implementacion de nuevas funcionalidades en el sistema
operativo educativo xv6 para la arquitectura RISC-V,
relacionadas con la administracion de memoria,
planificacion de procesos, gestion de archivos,
entrada/salida y seguridad.

## Repositorio original
https://github.com/mit-pdos/xv6-riscv

Commit base:
fa2ddcb7ca87a77af579380a6eafd5aff163b44f

## Requisitos
- Ubuntu
- Git
- GCC para RISC-V
- QEMU
- Make

## Compilacion y ejecucion

```bash
make
make qemu
```

## Comandos implementados

| Comando | Descripcion |
|---|---|
| psinfo | Muestra informacion de los procesos y despachos. |
| cpuwork | Experimenta con tres procesos hijos. |
| fileinfo | Muestra informacion de archivos e inodos. |
| iotest | Compara operaciones de entrada y salida. |
| pstest | Valida la llamada al sistema getprocs. |

## Pruebas de planificacion

Para utilizar un procesador virtual:

```bash
make qemu CPUS=1
```

Para utilizar tres procesadores virtuales:

```bash
make qemu CPUS=3
```

Dentro de xv6:

```bash
psinfo
cpuwork
pstest
fileinfo README
iotest
```

## Licencia
Se conserva la licencia y los avisos de autoria
del proyecto original xv6 del MIT.
