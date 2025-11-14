#include <stdio.h>
#include <string.h>
#include "inventario.h"


void cargarProductos(char nombres[][TAM_NOMBRE], float precios[], int cantidad) {
    for (int i = 0; i < cantidad; i++) {
        printf("\n--- Producto %d ---\n", i + 1);

        
        do {
            printf("Nombre: ");
            scanf(" %49[^\n]", nombres[i]);  // lee hasta ENTER

            if (strlen(nombres[i]) == 0) {
                printf("El nombre no puede estar vacio.\n");
            }
        } while (strlen(nombres[i]) == 0);

        
        do {
            printf("Precio: ");
            scanf("%f", &precios[i]);

            if (precios[i] <= 0) {
                printf("Precio invalido, debe ser mayor que cero.\n");
            }
        } while (precios[i] <= 0);
    }
}


void mostrarCatalogo(char nombres[][TAM_NOMBRE], float precios[], int cantidad) {
    printf("\n=== CATALOGO ===\n");
    for (int i = 0; i < cantidad; i++) {
        printf("%d. %s - $%.2f\n", i + 1, nombres[i], precios[i]);
    }
}


float sumarPrecios(float precios[], int cantidad) {
    float suma = 0;
    for (int i = 0; i < cantidad; i++) {
        suma += precios[i];
    }
    return suma;
}


float obtenerPromedio(float precios[], int cantidad) {
    if (cantidad == 0) return 0;
    return sumarPrecios(precios, cantidad) / cantidad;
}


int posicionMasCostoso(float precios[], int cantidad) {
    int pos = 0;
    for (int i = 1; i < cantidad; i++) {
        if (precios[i] > precios[pos]) {
            pos = i;
        }
    }
    return pos;
}


int posicionMasEconomico(float precios[], int cantidad) {
    int pos = 0;
    for (int i = 1; i < cantidad; i++) {
        if (precios[i] < precios[pos]) {
            pos = i;
        }
    }
    return pos;
}


int buscarPorNombre(char nombres[][TAM_NOMBRE], float precios[], int cantidad, char buscado[]) {
    for (int i = 0; i < cantidad; i++) {
        if (strcmp(nombres[i], buscado) == 0) {
            return i;
        }
    }
    return -1;
}
