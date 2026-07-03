#include <stdio.h>

int main() {
    int num1, num2;
    int *p1, *p2;
    int resultado;
    printf("Ingrese el primer numero: ");
    scanf("%d", &num1);
    printf("Ingrese el segundo numero: ");
    scanf("%d", &num2);
    
    // Asignar punteros
    p1 = &num1;
    p2 = &num2;
    
    // Sumar usando punteros
    resultado = *p1 + *p2;
    
    printf("\nLa suma de %d y %d es: %d\n", num1, num2, resultado);
    
    return 0;
}
