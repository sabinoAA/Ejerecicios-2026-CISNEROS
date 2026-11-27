#include <stdio.h>

int arregloA[5], contador;

int arregloB[5];

void comparar(int arregloA[], int arregloB[]){

    for(contador = 0; contador < 5; contador++){

        if(arregloA[contador] > arregloB[contador]){

            printf("Posicion %d: el mayor valor es %d y pertenece al Arreglo A\n", contador, arregloA[contador]);

        }
        else if(arregloB[contador] > arregloA[contador]){

            printf("Posicion %d: el mayor valor es %d y pertenece al Arreglo B\n", contador, arregloB[contador]);

        }
        else{

            printf("Posicion %d: ambos valores son iguales (%d)\n", contador, arregloA[contador]);

        }

    }

}

int main(){

    printf("Carga del arreglo A\n");

    for(contador = 0; contador < 5; contador++){

        printf("Ingrese el valor %d: ", contador);
        scanf("%d", &arregloA[contador]);

    }

    printf("Carga del arreglo B\n");

    for(contador = 0; contador < 5; contador++){

        printf("Ingrese el valor %d: ", contador);
        scanf("%d", &arregloB[contador]);

    }

    comparar(arregloA, arregloB);

    return 0;

}
