#include <stdio.h>
//Incrementar un número
int main() {
    int contador;
    int *ptr;
    int veces;
    
    printf("Ingrese el numero inicial: ");
    scanf("%d", &contador);
    printf("¿Cuantas veces quiere incrementarlo?: ");
    scanf("%d", &veces);
    
    ptr = &contador;
    
    printf("\nValor inicial: %d\n", contador);
    for(int i = 1; i <= veces; i++) {
        *ptr = *ptr + 1;
        printf("Incremento %d: %d\n", i, contador);
    }
    
    return 0;
}
