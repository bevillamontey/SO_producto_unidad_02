#include "kernel/types.h"
#include "kernel/fcntl.h"
#include "user/user.h"

#define TOTAL 16384

void prueba(int tam)
{
    char buffer[1024];
    int fd, i, n;
    int escritos = 0;
    int leidos = 0;
    int llamadasW = 0;
    int llamadasR = 0;
    int inicio, tiempoW, tiempoR;

    // Preparar los datos
    for (i = 0; i < 1024; i++)
    {
        buffer[i] = 'A';
    }

    // Crear el archivo de prueba
    fd = open("pruebaio.txt", O_CREATE | O_WRONLY | O_TRUNC);

    if (fd < 0)
    {
        printf("Error al crear el archivo\n");
        exit(1);
    }

    // Medir la escritura
    inicio = uptime();

    while (escritos < TOTAL)
    {
        n = write(fd, buffer, tam);
        llamadasW++;

        if (n <= 0)
        {
            printf("Error de escritura\n");
            close(fd);
            exit(1);
        }

        escritos += n;
    }

    tiempoW = uptime() - inicio;
    close(fd);

    // Abrir el archivo para lectura
    fd = open("pruebaio.txt", O_RDONLY);

    if (fd < 0)
    {
        printf("Error al abrir el archivo\n");
        exit(1);
    }

    // Medir la lectura
    inicio = uptime();

    while (leidos < TOTAL)
    {
        n = read(fd, buffer, tam);
        llamadasR++;

        if (n <= 0)
        {
            printf("Error de lectura\n");
            close(fd);
            exit(1);
        }

        leidos += n;
    }

    tiempoR = uptime() - inicio;
    close(fd);

    // Mostrar los resultados
    printf("Buffer: %d bytes\n", tam);
    printf("Bytes escritos: %d\n", escritos);
    printf("Bytes leidos: %d\n", leidos);
    printf("Llamadas write: %d\n", llamadasW);
    printf("Llamadas read: %d\n", llamadasR);
    printf("Tiempo escritura: %d ticks\n", tiempoW);
    printf("Tiempo lectura: %d ticks\n\n", tiempoR);

    // Eliminar el archivo temporal
    unlink("pruebaio.txt");
}

int main(void)
{
    int i;

    printf("EXPERIMENTACION DE ENTRADA/SALIDA\n");
    printf("Cantidad de datos: %d bytes\n", TOTAL);

    for (i = 1; i <= 3; i++)
    {
        printf("\nREPETICION %d\n", i);
        printf("----------------------------\n");

        prueba(1);
        prueba(128);
        prueba(1024);
    }

    exit(0);
}
