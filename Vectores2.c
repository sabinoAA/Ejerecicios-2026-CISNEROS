#include <stdio.h>

int numeros[5], indice;

int posicion;

int total = 0;

int main(){

    for(indice = 0; indice < 5; indice++){

        printf("Ingrese un numero: ");
        scanf("%d", &numeros[indice]);

    }

    for(posicion = 0; posicion < 5; posicion++){

        total = total + numeros[posicion];

    }

    printf("La suma de los elementos es: %d\n", total);

    int promedio = total / 5;

    printf("El promedio de los elementos es: %d\n", promedio);

    return 0;

}
