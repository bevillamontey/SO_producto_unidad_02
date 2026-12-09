#include "kernel/types.h"
#include "kernel/stat.h"
#include "kernel/fs.h"
#include "kernel/fcntl.h"
#include "user/user.h"

int main(int argc, char *argv[])
{
    int fd;
    struct stat st;
    uint64 bloques;

    // Verificar que se ingrese un archivo
    if (argc != 2)
    {
        printf("Uso: fileinfo <archivo>\n");
        exit(1);
    }

    // Abrir el archivo en modo lectura
    fd = open(argv[1], O_RDONLY);

    if (fd < 0)
    {
        printf("Error: no se pudo abrir el archivo\n");
        exit(1);
    }

    // Obtener la informacion del archivo
    if (fstat(fd, &st) < 0)
    {
        printf("Error: no se pudo obtener informacion\n");
        close(fd);
        exit(1);
    }

    // Calcular los bloques necesarios
    bloques = (st.size + BSIZE - 1) / BSIZE;

    printf("INFORMACION DEL ARCHIVO\n");
    printf("Archivo          : %s\n", argv[1]);

    printf("Tipo             : ");

    if (st.type == T_FILE)
        printf("Archivo regular\n");
    else if (st.type == T_DIR)
        printf("Directorio\n");
    else if (st.type == T_DEVICE)
        printf("Dispositivo\n");
    else
        printf("Desconocido\n");

    printf("Inodo            : %u\n", st.ino);
    printf("Tamano           : %lu bytes\n", st.size);
    printf("Enlaces          : %d\n", st.nlink);
    printf("Tamano de bloque : %d bytes\n", BSIZE);
    printf("Bloques de datos : %lu (estimado)\n", bloques);

    close(fd);
    exit(0);
}
