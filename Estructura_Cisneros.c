#include <stdio.h>

typedef struct{

    char apellido[30];
    int edadAlumno;
    int nivel;

} RegistroAlumno;

int main(){

    RegistroAlumno estudiante;

    printf("Nombre del alumno:\n");
    scanf("%29s", estudiante.apellido);

    printf("Edad del alumno:\n");
    scanf("%d", &estudiante.edadAlumno);

    printf("Curso o anio:\n");
    scanf("%d", &estudiante.nivel);

    printf("\nDATOS INGRESADOS\n");
    printf("Nombre: %s\n", estudiante.apellido);
    printf("Edad: %d\n", estudiante.edadAlumno);
    printf("Anio: %d\n", estudiante.nivel);

    return 0;
}
