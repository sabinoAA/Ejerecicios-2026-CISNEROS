#include <stdio.h>

typedef struct{

    int anios;
    char nombreCorto[5];
    char grupoSanguineo[5];
    float estatura;

} DatosPaciente;

int main(){

    DatosPaciente paciente;
    int seleccion;

    printf("Ingrese la edad: ");
    scanf("%d",&paciente.anios);

    printf("Ingrese las iniciales: ");
    scanf("%s",paciente.nombreCorto);

    printf("Ingrese el grupo sanguineo: ");
    scanf("%s",paciente.grupoSanguineo);

    printf("Ingrese la estatura: ");
    scanf("%f",&paciente.estatura);

    do{

        printf("\n===== MENU DE CONSULTA =====\n");
        printf("1. Mostrar edad\n");
        printf("2. Mostrar iniciales\n");
        printf("3. Mostrar sangre\n");
        printf("4. Mostrar altura\n");
        printf("5. Terminar\n");
        printf("Seleccione una opcion: ");

        scanf("%d",&seleccion);

        switch(seleccion){

            case 1:
                printf("Edad registrada: %d\n",paciente.anios);
                break;

            case 2:
                printf("Iniciales registradas: %s\n",paciente.nombreCorto);
                break;

            case 3:
                printf("Tipo de sangre: %s\n",paciente.grupoSanguineo);
                break;

            case 4:
                printf("Altura registrada: %.2f\n",paciente.estatura);
                break;

            case 5:
                printf("Fin del programa\n");
                break;

            default:
                printf("La opcion ingresada no es valida\n");

        }

    }while(seleccion != 5);

    return 0;
}
