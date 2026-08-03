#include "ColaBanco.h"
//Gabriela Portillo 62511124
int main() {
    int cantidadClientes;
    printf("Cuantos clientes desea registrar? \n");
    fflush(stdin);
    scanf("%d",&cantidadClientes);

    Cliente *apuntadorCliente=(Cliente *) malloc(cantidadClientes * sizeof(Cliente));
    Cola colaBanco = crearCola();

    // Llenado de datos
    for (int i=0; i<cantidadClientes; ++i) {
        printf("Escriba el nombre del cliente [%i]: \n",i);
        fflush(stdin);
        fgets(apuntadorCliente[i].nombre,30,stdin);

        printf("Escriba el numero de cuenta del cliente [%i]: \n",i);
        fflush(stdin);
        fgets(apuntadorCliente[i].cuenta,20,stdin);

        printf("Escriba la edad del cliente [%i]: \n",i);
        fflush(stdin);
        scanf("%d", &apuntadorCliente[i].edad);

        Encolar(&colaBanco, apuntadorCliente[i]);
    }

    //Una vez registrados los clientes apareceran en consola con sus datos ya ingresados
    printf("-----Mostrando los clientes en el orden correcto-----\n");
    for (int i = 0; i < cantidadClientes; ++i) {
        Cliente clienteRegresado = Desencolar(&colaBanco);
        printf("Nombre del cliente es: %s", clienteRegresado.nombre);
        printf("Numero de cuenta es: %s", clienteRegresado.cuenta);
        printf("Edad del cliente: %d\n", clienteRegresado.edad);
        printf("-----------------------------------------\n");
    }

    free(apuntadorCliente);
    return 0;
}
