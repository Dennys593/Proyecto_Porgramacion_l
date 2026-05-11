#include <stdio.h>
#include <string.h>
#include "funciones.h"

char nombres[MAX][50];
int cantidades[MAX];
float tiempos[MAX];
int recursos[MAX];

int totalProductos = 0;

int menu(){

    printf("\n           MENU           \n");
    printf("1. Ingresar productos\n");
    printf("2. Mostrar productos\n");
    printf("3. Editar producto\n");
    printf("4. Eliminar producto\n");
    printf("5. Calcular tiempo total\n");
    printf("6. Calcular recursos\n");
    printf("7. Verificar produccion\n");
    printf("8. Salir\n");
    printf(">> ");

    return validarIntConRango(1,8);
}

void ingresarProductos(){

    if(totalProductos >= MAX){
        printf("\nNo se pueden ingresar mas productos.\n");
        return;
    }

    printf("\nIngrese el nombre del producto: ");
    leerCadena(nombres[totalProductos],50);

    printf("Ingrese la cantidad demandada: ");
    cantidades[totalProductos] = validarIntConRango(1,10000);

    printf("Ingrese el tiempo de fabricacion: ");
    tiempos[totalProductos] = validarFloatConRango(1,10000);

    printf("Ingrese los recursos necesarios: ");
    recursos[totalProductos] = validarIntConRango(1,10000);

    totalProductos++;

    printf("\nProducto registrado correctamente.\n");
}

void mostrarProductos(){

    if(totalProductos == 0){
        printf("\nNo existen productos registrados.\n");
        return;
    }

    printf("\n     LISTA DE PRODUCTOS     \n");

    for(int i = 0; i < totalProductos; i++){

        printf("\nProducto #%d\n",i + 1);
        printf("Nombre: %s\n",nombres[i]);
        printf("Cantidad: %d\n",cantidades[i]);
        printf("Tiempo: %.2f\n",tiempos[i]);
        printf("Recursos: %d\n",recursos[i]);
    }
}

void editarProducto(){

    char buscar[50];
    int encontrado = 0;

    printf("\nIngrese el nombre del producto a editar: ");
    leerCadena(buscar,50);

    for(int i = 0; i < totalProductos; i++){

        if(strcmp(buscar,nombres[i]) == 0){

            encontrado = 1;

            printf("Nuevo nombre: ");
            leerCadena(nombres[i],50);

            printf("Nueva cantidad: ");
            cantidades[i] = validarIntConRango(1,10000);

            printf("Nuevo tiempo: ");
            tiempos[i] = validarFloatConRango(1,10000);

            printf("Nuevos recursos: ");
            recursos[i] = validarIntConRango(1,10000);

            printf("\nProducto editado correctamente.\n");
            break;
        }
    }

    if(encontrado == 0){
        printf("\nProducto no encontrado.\n");
    }
}

void eliminarProducto(){

    char buscar[50];
    int encontrado = 0;

    printf("\nIngrese el nombre del producto a eliminar: ");
    leerCadena(buscar,50);

    for(int i = 0; i < totalProductos; i++){

        if(strcmp(buscar,nombres[i]) == 0){

            encontrado = 1;

            for(int j = i; j < totalProductos - 1; j++){

                strcpy(nombres[j],nombres[j + 1]);

                cantidades[j] = cantidades[j + 1];
                tiempos[j] = tiempos[j + 1];
                recursos[j] = recursos[j + 1];
            }

            totalProductos--;

            printf("\nProducto eliminado correctamente.\n");
            break;
        }
    }

    if(encontrado == 0){
        printf("\nProducto no encontrado.\n");
    }
}

void calcularTiempoTotal(){

    float tiempoTotal = 0;

    for(int i = 0; i < totalProductos; i++){

        tiempoTotal += cantidades[i] * tiempos[i];
    }

    printf("\nTiempo total de fabricacion: %.2f\n",tiempoTotal);
}

void calcularRecursos(){

    int recursosTotales = 0;

    for(int i = 0; i < totalProductos; i++){

        recursosTotales += cantidades[i] * recursos[i];
    }

    printf("\nRecursos totales necesarios: %d\n",recursosTotales);
}

void verificarProduccion(){

    float tiempoDisponible;
    int recursosDisponibles;

    float tiempoTotal = 0;
    int recursosTotales = 0;

    for(int i = 0; i < totalProductos; i++){

        tiempoTotal += cantidades[i] * tiempos[i];
        recursosTotales += cantidades[i] * recursos[i];
    }

    printf("\nIngrese el tiempo disponible: ");
    tiempoDisponible = validarFloatConRango(1,100000);

    printf("Ingrese los recursos disponibles: ");
    recursosDisponibles = validarIntConRango(1,100000);

    if(tiempoTotal <= tiempoDisponible &&
       recursosTotales <= recursosDisponibles){

        printf("\nLa fabrica SI puede cumplir con la demanda.\n");

    }else{

        printf("\nLa fabrica NO puede cumplir con la demanda.\n");
    }
}

float validarFloatConRango(float a, float b){

    float n;
    int aux;

    do{

        aux = scanf("%f",&n);

        while(getchar() != '\n');

        if(aux != 1 || n < a || n > b){

            printf("Error: dato incorrecto\n");
            printf(">> ");
        }

    }while(aux != 1 || n < a || n > b);

    return n;
}

int validarIntConRango(float a, float b){

    int n;
    int aux;

    do{

        aux = scanf("%d",&n);

        while(getchar() != '\n');

        if(aux != 1 || n < a || n > b){

            printf("Error: dato incorrecto\n");
            printf(">> ");
        }

    }while(aux != 1 || n < a || n > b);

    return n;
}

void leerCadena(char *cadena, int n){

    int len;

    fgets(cadena,n,stdin);

    len = strlen(cadena) - 1;

    cadena[len] = '\0';
}