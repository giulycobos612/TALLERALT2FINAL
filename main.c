#include <stdio.h>
#include "inventario.h"

int main() {
    char nombresProd[LIMITE_PRODUCTOS][TAM_NOMBRE];
    float preciosProd[LIMITE_PRODUCTOS];
    int cantidadProd, opcion;

    printf("=== SISTEMA DE INVENTARIO ===\n");

    
    do {
        printf("Ingrese la cantidad de productos (1-%d): ", LIMITE_PRODUCTOS);
        scanf("%d", &cantidadProd);

        if (cantidadProd < 1 || cantidadProd > LIMITE_PRODUCTOS)
            printf("Cantidad invalida, intente otra vez.\n");

    } while (cantidadProd < 1 || cantidadProd > LIMITE_PRODUCTOS);

    cargarProductos(nombresProd, preciosProd, cantidadProd);

    
    do {
        printf("\n=== MENU ===\n");
        printf("1. Ver catalogo\n");
        printf("2. Ver total del inventario\n");
        printf("3. Ver precio promedio\n");
        printf("4. Ver producto mas caro y mas economico\n");
        printf("5. Buscar producto por nombre\n");
        printf("0. Salir\n");

        
        do {
            printf("Opcion: ");
            scanf("%d", &opcion);

            if (opcion < 0 || opcion > 5) {
                printf("Opcion invalida, elija un numero entre 0 y 5.\n");
            }
        } while (opcion < 0 || opcion > 5);

        if (opcion == 1) {
            mostrarCatalogo(nombresProd, preciosProd, cantidadProd);

        } else if (opcion == 2) {
            printf("Total del inventario: $%.2f\n",
                   sumarPrecios(preciosProd, cantidadProd));

        } else if (opcion == 3) {
            printf("Precio promedio: $%.2f\n",
                   obtenerPromedio(preciosProd, cantidadProd));

        } else if (opcion == 4) {
            int caro = posicionMasCostoso(preciosProd, cantidadProd);
            int barato = posicionMasEconomico(preciosProd, cantidadProd);

            printf("Mas caro: %s ($%.2f)\n", nombresProd[caro], preciosProd[caro]);
            printf("Mas economico: %s ($%.2f)\n", nombresProd[barato], preciosProd[barato]);

        } else if (opcion == 5) {
            char buscar[TAM_NOMBRE];
            printf("Nombre a buscar: ");
            scanf(" %49s", buscar);

            int pos = buscarPorNombre(nombresProd, preciosProd, cantidadProd, buscar);

            if (pos == -1)
                printf("No existe.\n");
            else
                printf("Encontrado: %s - $%.2f\n", nombresProd[pos], preciosProd[pos]);
        }

    } while (opcion != 0);

    return 0;
}
