#include <stdio.h>
#include <string.h>

void concatenar(char *destino, char *origen) {
    while(*destino != '\0') destino++;
    while(*origen != '\0') {
        *destino = *origen;
        destino++;
        origen++;
    }
    *destino = '\0';
}

int main() {
    char cadena1[200];
    char cadena2[100];
    
    printf("Ingrese la primera cadena: ");
    fgets(cadena1, sizeof(cadena1), stdin);
    cadena1[strcspn(cadena1, "\n")] = '\0';
    
    // Limpiar el buffer ANTES del segundo fgets
    while(getchar() != '\n');
    
    printf("Ingrese la segunda cadena: ");
    fgets(cadena2, sizeof(cadena2), stdin);
    cadena2[strcspn(cadena2, "\n")] = '\0';
    
    printf("\nCadena 1: %s\n", cadena1);
    printf("Cadena 2: %s\n", cadena2);
    
    concatenar(cadena1, cadena2);
    
    printf("Concatenada: %s\n", cadena1);
    
    return 0;
}
