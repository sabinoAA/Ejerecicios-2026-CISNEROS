#include <stdio.h>

int datos[3][2][2];

int capa;
int fila;
int columna;

int main()
{

    for(capa=0; capa<3; capa++){

        for(fila=0; fila<2; fila++){

            for(columna=0; columna<2; columna++){

                printf("Ingrese un valor en [%d][%d][%d]: ", capa, fila, columna);
                scanf("%d", &datos[capa][fila][columna]);

            }

        }

    }

    printf("\nMatriz tridimensional cargada:\n");

    for(capa=0; capa<3; capa++){

        printf("\nCapa %d\n", capa);

        for(fila=0; fila<2; fila++){

            for(columna=0; columna<2; columna++){

                printf("%d\t", datos[capa][fila][columna]);

            }

            printf("\n");

        }

    }

    return 0;

}
