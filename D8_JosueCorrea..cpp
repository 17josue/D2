#include <stdio.h>
//Dividir dos números 
int main() {
    int num1, num2;
    int *p1, *p2;
    float cociente;
    float *p_cociente;
    
    printf("Ingrese el dividendo (numero a dividir): ");
    scanf("%d", &num1);
    printf("Ingrese el divisor: ");
    scanf("%d", &num2);

    p1 = &num1;
    p2 = &num2;
    p_cociente = &cociente;
    if(*p2 == 0) {
        printf("\nError: No se puede dividir entre 0\n");
    } else {
        *p_cociente = (float)*p1 / *p2;
        printf("\n%d / %d = %.2f\n", num1, num2, cociente);
    }
    
    return 0;
}
