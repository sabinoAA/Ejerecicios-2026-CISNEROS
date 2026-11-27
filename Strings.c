#include <stdio.h>

#include <stdlib.h>

#include <string.h>

int numeros[5], indice, pos, nuevoValor, opcion;

char respuesta[20];

void modificar(){

    do{

        printf("Ingrese la posicion a modificar: ");
        scanf("%d", &pos);

    }while(pos >= 5);

    printf("Ingrese el nuevo valor: ");
    scanf("%d", &nuevoValor);

    numeros[pos] = nuevoValor;

    printf("Valor actualizado en el indice %d: %d\n", pos, numeros[pos]);

}

int main(){

    for(indice = 0; indice < 5; indice++){

        printf("Cargue un numero para la posicion %d: ", indice);
        scanf("%d", &numeros[indice]);

    }

    printf("\nVector cargado:\n");

    for(opcion = 0; opcion < 5; opcion++){

        printf("%d\n", numeros[opcion]);

    }

    do{

        printf("Escriba CONTINUAR o FINALIZAR: ");
        scanf("%s", respuesta);

        if(strcmp(respuesta, "FINALIZAR") == 0){

            return 0;

        }
        else if(strcmp(respuesta, "CONTINUAR") == 0){

            modificar();

        }

    }while(strcmp(respuesta, "FINALIZAR") != 0);

    return 0;

}
