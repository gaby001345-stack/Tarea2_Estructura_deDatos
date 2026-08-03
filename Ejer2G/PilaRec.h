#ifndef T2_S2_GABRIELAP_62511124_PILAREC_H
#define T2_S2_GABRIELAP_62511124_PILAREC_H
//Gabriela Portillo 62511124
#include "../Ejer1G/PilaEst.h"

// Pedir datos al usuario usando recursividad en lugar de bucles
void pedirValores(Pila *p) {
    int valor;
    int opcion;

    printf("Escriba un numero entero para la pila:\n");
    scanf("%d",&valor);
    fflush(stdin);
    Push(p, valor);

    printf("Desea ingresar otro numero? (1: Si / 0: No):\n");
    scanf("%d",&opcion);
    fflush(stdin);

    if (opcion==1) {
        pedirValores(p);
    }
}

// Desapilar y mostrar valores usando recursividad
void mostrarPila(Pila *p) {
    if (isEmpty(*p)==0) {
        printf("Elemento: %d\n", Pop(p));
        mostrarPila(p);
    }
}
#endif //T2_S2_GABRIELAP_62511124_PILAREC_H
