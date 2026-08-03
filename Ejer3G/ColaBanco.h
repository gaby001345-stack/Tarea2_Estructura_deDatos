#ifndef T2_S2_GABRIELAP_62511124_COLABANCO_H
#define T2_S2_GABRIELAP_62511124_COLABANCO_H
//Gabriela Portillo 62511124
#include <stdio.h>
#include <stdlib.h>

// Estructura para los datos del cliente
typedef struct Cliente {
    char nombre[30];
    char cuenta[20];
    int edad;
}Cliente;

// Estructura para la Cola de Clientes
typedef struct Cola {
    int primero;
    int ultimo;
    Cliente cliente[100];
}Cola;

Cola crearCola() {
    Cola c;
    c.primero=1;
    c.ultimo=0;
    return c;
}

int isEmpty(Cola c) {
    if (c.primero==c.ultimo+1) {
        return 1;
    }
    return 0;
}

void Encolar(Cola *c, Cliente x) {
    c->cliente[c->ultimo]=x;
    c->ultimo++;
}

Cliente Desencolar(Cola *c) {
    if (isEmpty(*c)==1) {
        printf("La Cola se Encuentra Vacia!!!\n");
        Cliente vacio = {"","",0};
        return vacio;
    }else{
        Cliente aux=c->cliente[c->primero-1];
        c->primero++;
        if (c->primero==c->ultimo+1) {
            *c =crearCola();
        }
        return aux;
    }
}

#endif //T2_S2_GABRIELAP_62511124_COLABANCO_H