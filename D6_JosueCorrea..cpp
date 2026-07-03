#include <stdio.h>
//Comparar dos números
int main() {
    int num1, num2;
    int *p1, *p2;
    int maximo;
    
    printf("Ingrese el primer numero: ");
    scanf("%d", &num1);
    printf("Ingrese el segundo numero: ");
    scanf("%d", &num2);
    
    p1 = &num1;
    p2 = &num2;
    
    if(*p1 > *p2) {
        maximo = *p1;
    } else if(*p2 > *p1) {
        maximo = *p2;
    } else {
        printf("\nLos numeros son iguales\n");
        return 0;
    }
    printf("\nEl mayor entre %d y %d es: %d\n", num1, num2, maximo);
    
    return 0;
}
