#include <stdio.h>

int numeros[10], indice;

int posicion;

int temporal;

int promedioFinal;

int acumulador = 0;

void promedio(float acumulador){

    promedioFinal = acumulador / 10;

    printf("El promedio obtenido es: %d\n", promedioFinal);

}

int main(){

    printf("Carga de datos del vector\n");

    for(indice = 0; indice < 10; indice++){

        printf("Ingrese el valor de la posicion %d: ", indice);
        scanf("%d", &numeros[indice]);

        acumulador = acumulador + numeros[indice];

    }

    for(indice = 0; indice < 10; indice++){

        for(posicion = indice + 1; posicion < 10; posicion++){

            if(numeros[indice] > numeros[posicion]){

                temporal = numeros[indice];
                numeros[indice] = numeros[posicion];
                numeros[posicion] = temporal;

            }

        }

    }

    printf("\nVector ordenado:\n");

    for(indice = 0; indice < 10; indice++){

        printf("%d\n", numeros[indice]);

    }

    promedio(acumulador);

    return 0;

}
