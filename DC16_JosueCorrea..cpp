#include <stdio.h>
//Todo dentro de main()del elevar al 2 y 3
int main() {
    int numero;
    int cuadrado, cubo;
    int *ptr = &numero;
    
    printf("Ingrese un numero: ");
    scanf("%d", &numero);
    
    // Calcular usando el puntero
    cuadrado = (*ptr) * (*ptr);
    cubo = (*ptr) * (*ptr) * (*ptr);
    
    printf("\nNumero: %d\n", numero);
    printf("Cuadrado: %d\n", cuadrado);
    printf("Cubo: %d\n", cubo);
    
    return 0;
}
