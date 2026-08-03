#include "ColaDato.h"
//Gabriela Portillo 62511124
int main() {
    Cola miCola =crearCola();
    int opcion =0;
    char caracter;

    // Bucle for estandar con i que se mantiene activo mientras opcion no sea 3
    for (int i = 0; opcion!=3; ++i) {
        printf("\n-----MENU DE INGRESAR CARACTER EN COLA-----\n");
        printf("1. Insertar un caracter a una cola\n");
        printf("2. Mostrar todos los elementos de la cola\n");
        printf("3. Salir\n");
        printf("Seleccione una opcion: \n");
        fflush(stdin);
        scanf("%d",&opcion);

        //Ingresas el caractes que quieres en la cola
        if (opcion==1) {
            printf("Escriba el caracter a insertar: \n");
            fflush(stdin);
            scanf(" %c",&caracter);
            Encolar(&miCola,caracter);
            printf("Caracter '%c' insertado con exito.\n",caracter);
            printf("------------------------------------------\n");
        }
        //Muestra La cola ya sea que tenga o no caracteres
        else if (opcion==2) {
            if (isEmpty(miCola)==1) {
                printf("La Cola se encuentra vacia.\n");
            } else {
                printf("Elementos en la cola:\n");

                // Copia la estructura directamente para mostrar los datos
                Cola colaAuxiliar=miCola;
                int total=colaAuxiliar.ultimo-(colaAuxiliar.primero-1);

                for (int j=0; j<total; ++j) {
                    printf("[%c] ", Desencolar(&colaAuxiliar));
                }
                printf("\n");
                printf("--------------------------------------\n");
            }
        }
        //Sales del programa
        else if (opcion==3) {
            printf("Saliendo del programa...\n");
        }
        //Si ingresa un numero no valido, aparece este mensaje
        else {
            printf("Opcion no valida, intente de nuevo.\n");
            printf("--------------------------------------\n");
        }
    }

    return 0;
}