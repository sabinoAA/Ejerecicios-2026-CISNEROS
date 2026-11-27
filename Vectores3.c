#include <stdio.h>

int datos[5], indice;

int seleccion = 0;

int main(){

    for(indice = 0; indice < 5; indice++){

        printf("Ingrese un valor: ");
        scanf("%d", &datos[indice]);

    }

    do{

        printf("Ingrese una posicion del vector (5 para salir):\n");
        scanf("%d", &seleccion);

        if(seleccion == 5){

            printf("Fin del programa");
            break;

        }

        if(seleccion < 0 || seleccion > 4){

            printf("Posicion no valida. Debe estar entre 0 y 4.\n");

        }
        else{

            printf("El contenido de la posicion elegida es: %d\n", datos[seleccion]);

        }

    }while(seleccion != 5);

    return 0;

}
