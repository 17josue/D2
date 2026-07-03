#include <stdio.h>
//Restar dos números 
int main() {
    int num1, num2;
    int *p1, *p2;
    int resultado;
    int *p_resultado;
    
    printf("Ingrese el primer numero: ");
    scanf("%d", &num1);
    printf("Ingrese el segundo numero: ");
    scanf("%d", &num2);
    
    p1 = &num1;
    p2 = &num2;
    p_resultado = &resultado;
    
    *p_resultado = *p1 - *p2;
    printf("\n%d - %d = %d\n", num1, num2, resultado);
    return 0;
}
