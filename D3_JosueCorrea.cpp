#include <stdio.h>
//Duplicar un número ejemplo 4 a 8
int main() {
    int valor;
    int *ptr;
    printf("Ingrese un numero: ");
    scanf("%d", &valor);
    
    // Asignar puntero
    ptr = &valor;
    printf("Valor original: %d\n", valor);
    *ptr = *ptr * 2;
    
    printf("Valor duplicado: %d\n", valor);
    
    return 0;
}
