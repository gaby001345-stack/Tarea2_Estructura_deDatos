#include "PilaRec.h"
//Gabriela Portillo 62511124
int main() {
    Pila miPila = crearPila();
   //Me ayudara a ingresar y guardar el numero en la pila y una vez que
   //ya no quiera ingresar numeros, me imprimira todos los numeros que ingrese en la pila
    printf("-----Agregar numeros a la Pila-----\n");
    pedirValores(&miPila);

    printf("\n-----Mostrando los numeros introducidos en la pila-----\n");
    mostrarPila(&miPila);

    return 0;
}