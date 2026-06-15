#include <stdio.h>
#include <stdlib.h>
#include <string.h>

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
        fflush(stdin); 

        switch(opcion) {
            case 1:
                printf("\n--- Registrar Equipo ---\n");
                printf("Codigo: ");
                scanf("%d", &miEquipo.codigo);
                fflush(stdin);
                printf("Nombre: ");
                fgets(miEquipo.nombre, 50, stdin);
                miEquipo.nombre[strcspn(miEquipo.nombre, "\n")] = 0;
                printf("Marca: ");
                fgets(miEquipo.marca, 50, stdin);
                miEquipo.marca[strcspn(miEquipo.marca, "\n")] = 0;
                printf("Precio: ");
                scanf("%f", &miEquipo.precio);
                fflush(stdin);
                printf("Estado: ");
                fgets(miEquipo.estado, 20, stdin);
                miEquipo.estado[strcspn(miEquipo.estado, "\n")] = 0;
                existeEquipo = 1;
                printf("\n¡Equipo registrado con exito!\n");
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
                printf("\n--- Modificar Equipo ---");
                if (existeEquipo == 1) {
                    printf("\nNuevo Nombre: ");
                    fgets(miEquipo.nombre, 50, stdin);
                    miEquipo.nombre[strcspn(miEquipo.nombre, "\n")] = 0;
                    printf("Nueva Marca: ");
                    fgets(miEquipo.marca, 50, stdin);
                    miEquipo.marca[strcspn(miEquipo.marca, "\n")] = 0;
                    printf("Nuevo Precio: ");
                    scanf("%f", &miEquipo.precio);
                    fflush(stdin);
                    printf("Nuevo Estado: ");
                    fgets(miEquipo.estado, 20, stdin);
                    miEquipo.estado[strcspn(miEquipo.estado, "\n")] = 0;
                    printf("\n¡Datos actualizados!\n");
                } else {
                    printf("\nNo hay equipo para modificar.\n");
                }
                break;

            case 4:
                printf("\n--- Eliminar Equipo ---");
                if (existeEquipo == 1) {
                    existeEquipo = 0;
                    printf("\nEquipo eliminado del sistema.\n");
                } else {
                    printf("\nNo hay equipo para eliminar.\n");
                }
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