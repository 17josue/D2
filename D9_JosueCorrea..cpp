#include <stdio.h>
//Calcular doble y triple
int main() {
    int numero;
    int *p_num;
    int doble, triple;
    int *p_doble, *p_triple;

    printf("Ingrese un numero: ");
    scanf("%d", &numero);
    p_num = &numero;
    p_doble = &doble;
    p_triple = &triple;
    
    *p_doble = *p_num * 2;
    *p_triple = *p_num * 3;
    
    printf("\nNumero: %d\n", numero);
    printf("Doble: %d\n", doble);
    printf("Triple: %d\n", triple);
    
    return 0;
}
