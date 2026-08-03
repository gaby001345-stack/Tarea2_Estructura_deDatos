#include <stdio.h>
#include <stdlib.h>

typedef struct Pila {
    int tope;
    int lista[5]; //es de 5 elementos, si se añaden 6 o más, enviara un mensaje de error
} Pila;

Pila crearPila() {
    Pila p;
    p.tope = 0;
    return p;
}

int isEmpty(Pila p) {
    if (p.tope==0) {
        return 1;
    }
    return 0;
}

int isFull(Pila p) {
    if (p.tope==5) {
        return 1;
    }
    return 0;
}

//identifica si la pila se encuentra llena
void Push(Pila* p, int x) {
    if (isFull(*p)==1) {
        printf("ERROR: La Pila esta llena. No se puede apilar %d.\n", x);
    } else {
        printf("Apilando: %d\n", x);
        p->lista[p->tope]=x;
        p->tope++;
    }
}

//Se aseguran por si la pila se encuentra vacía
int Pop(Pila* p) {
    if (isEmpty(*p)==1) {
        printf("La Pila se encuentra vacía\n");
        return -1;
    } else {
        int aux = p->lista[p->tope-1];
        p->tope--;
        return aux;
    }
}

int Top(Pila p) {
    if (isEmpty(p)==1) {
        printf("La Pila se encuentra vacía\n");
        return -1;
    } else {
        return p.lista[p.tope-1];
    }
}
