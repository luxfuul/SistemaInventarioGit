#include <stdio.h>
#include <stdlib.h>

struct Equipo {
    int codigo;
    char nombre[50];
    char marca[50];
    float precio;
    char estado[20];
};

int main() {
    struct Equipo miEquipo;
    int existeEquipo = 0; 
    int opcion;

    do {
        printf("\n--- SistemaInventarioGit ---");
        printf("\n1. Registrar equipo");
        printf("\n2. Mostrar equipo registrado");
        printf("\n3. Modificar equipo");
        printf("\n4. Eliminar equipo");
        printf("\n5. Salir");
        printf("\nSeleccione una opcion: ");
        scanf("%d", &opcion);

        switch(opcion) {
            case 1:
                printf("\n[Opcion en desarrollo: Registrar equipo]\n");
                break;
            case 2:
                printf("\n--- Mostrar Equipo ---");
                if (existeEquipo == 1) {
                    printf("\nCodigo: %d", miEquipo.codigo);
                    printf("\nNombre: %s", miEquipo.nombre);
                    printf("\nMarca: %s", miEquipo.marca);
                    printf("\nPrecio: Q%.2f", miEquipo.precio);
                    printf("\nEstado: %s\n", miEquipo.estado);
                } else {
                    printf("\nNo hay ningun equipo registrado aun.\n");
                }
                break;
            case 3:
                printf("\n[Opcion en desarrollo: Modificar equipo]\n");
                break;
            case 4:
                printf("\n[Opcion en desarrollo: Eliminar equipo]\n");
                break;
            case 5:
                printf("\nSaliendo del sistema...\n");
                break;
            default:
                printf("\nOpcion no valida.\n");
        }
    } while(opcion != 5);

    return 0;
}