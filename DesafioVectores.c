#include <stdio.h>

#include <string.h>

int datos[5], indice, posicion, valorNuevo;

char opcion;

void cambio(){

    do{

        printf("Ingrese la posicion que desea modificar: ");
        scanf("%d", &posicion);

    }while(posicion >= 5);

    printf("Ingrese el nuevo valor: ");
    scanf("%d", &valorNuevo);

    datos[posicion] = valorNuevo;

    printf("La posicion %d ahora contiene el valor %d\n", posicion, datos[posicion]);

}

int main(){

    for(indice = 0; indice < 5; indice++){

        printf("Ingrese un numero para la posicion %d: ", indice);
        scanf("%d", &datos[indice]);

    }

    printf("Valores almacenados:\n");

    for(indice = 0; indice < 5; indice++){

        printf("%d\n", datos[indice]);

    }

    do{

        printf("¿Desea finalizar el programa? (s/n): ");
        scanf(" %c", &opcion);

        if(opcion == 's'){

            return 0;

        }
        else if(opcion == 'n'){

            cambio();

        }

    }while(opcion != 's');

    return 0;

}
