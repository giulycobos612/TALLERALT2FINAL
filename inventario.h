#ifndef INVENTARIO_H
#define INVENTARIO_H

#define LIMITE_PRODUCTOS 10
#define TAM_NOMBRE 50

void cargarProductos(char nombres[][TAM_NOMBRE], float precios[], int cantidad);
void mostrarCatalogo(char nombres[][TAM_NOMBRE], float precios[], int cantidad);
float sumarPrecios(float precios[], int cantidad);
float obtenerPromedio(float precios[], int cantidad);
int posicionMasCostoso(float precios[], int cantidad);
int posicionMasEconomico(float precios[], int cantidad);
int buscarPorNombre(char nombres[][TAM_NOMBRE], float precios[], int cantidad, char buscado[]);

#endif
