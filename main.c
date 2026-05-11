#include <stdio.h>
#include "funciones.h"

int main(){

    int opcion;

    do{

        opcion = menu();

        switch(opcion){

            case 1:
                ingresarProductos();
                break;

            case 2:
                mostrarProductos();
                break;

            case 3:
                editarProducto();
                break;

            case 4:
                eliminarProducto();
                break;

            case 5:
                calcularTiempoTotal();
                break;

            case 6:
                calcularRecursos();
                break;

            case 7:
                verificarProduccion();
                break;

            case 8:
                printf("\nSaliendo del programa...\n");
                break;

            default:
                printf("\nOpcion invalida.\n");
        }

    }while(opcion != 8);

    return 0;
}