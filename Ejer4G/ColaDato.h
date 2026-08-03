#ifndef T2_S2_GABRIELAP_62511124_COLADATO_H
#define T2_S2_GABRIELAP_62511124_COLADATO_H
#include <stdio.h>
#include <stdlib.h>
//Gabriela Portillo 62511124
//tomando en cuenta en como se forma una cola, definimos nuestra
//estructura y variables necesarias
typedef struct Cola {
    int primero;
    int ultimo;
    char lista[100];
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

void Encolar(Cola *c, char x) {
    c->lista[c->ultimo]=x;
    c->ultimo++;
}

char Desencolar(Cola *c) {
    if (isEmpty(*c)==1) {
        printf("La Cola se Encuentra Vacia!!!\n");
        return '\0';
    } else {
        char aux=c->lista[c->primero-1];
        c->primero++;
        if (c->primero==c->ultimo+1) {
            *c =crearCola();
        }
        return aux;
    }
}
#endif //T2_S2_GABRIELAP_62511124_COLADATO_H
