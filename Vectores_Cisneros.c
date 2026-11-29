#include <stdio.h>

int datos[5], contador;

int posicion;

int main(){

    for(contador = 0; contador < 5; contador++){

        printf("Ingrese un numero: ");
        scanf("%d", &datos[contador]);

    }

    for(posicion = 0; posicion < 5; posicion++){

        printf("Numero ingresado: %d\n", datos[posicion]);

    }

    return 0;

}
