#include <stdio.h>
//Calcular el cuadrado 
int main() {
    int numero;
    int *ptr;
    printf("Ingrese un numero: ");
    scanf("%d", &numero);
    ptr = &numero;
    printf("Numero original: %d\n", numero);
    *ptr = (*ptr) * (*ptr);
    
    printf("Numero al cuadrado: %d\n", numero);
    
    return 0;
}
