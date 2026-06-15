#include <stdio.h>
#include <stdlib.h>

int main() {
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
                printf("\n[Opcion en desarrollo: Mostrar equipo]\n");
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