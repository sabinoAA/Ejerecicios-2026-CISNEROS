#include <stdio.h>

typedef struct{

    char nombreCompleto[30];
    int anios;
    int nivel;

} DatosAlumno;

int main(){

    DatosAlumno vector[3];
    int indice;

    for(indice=0; indice<3; indice++){

        printf("\nCarga del alumno %d\n", indice+1);

        printf("Nombre: ");
        scanf("%s", vector[indice].nombreCompleto);

        printf("Edad: ");
        scanf("%d", &vector[indice].anios);

        printf("Anio: ");
        scanf("%d", &vector[indice].nivel);

    }

    printf("\nListado de alumnos\n");

    for(indice=0; indice<3; indice++){

        printf("\nAlumno %d", indice+1);
        printf("\nNombre: %s", vector[indice].nombreCompleto);
        printf("\nEdad: %d", vector[indice].anios);
        printf("\nAnio: %d\n", vector[indice].nivel);

    }

    return 0;
}
