#include "PilaEst.h"

int main() {
    Pila miPila = crearPila();

    printf("---Intentando llenar la pila---\n");
    //Ingresar 5 elementos, si intento ingresar más de 6, no podrá agregarlo en la pila
    Push(&miPila, 89);
    Push(&miPila, 17);
    Push(&miPila, 34);
    Push(&miPila, 54);
    Push(&miPila, 60);
    Push(&miPila, 78);
    return 0;
}