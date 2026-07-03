#include <stdio.h>
#include <string.h>
//Invertir una cadena
void invertirCadena(char *cadena) {
    char *inicio = cadena;
    char *fin = cadena;
    char temp;
    
    while(*fin != '\0' && *fin != '\n') {
        fin++;
    }
    fin--;  
    
// Intercambiamos caracteres
    while(inicio < fin) {
        temp = *inicio;
        *inicio = *fin;
        *fin = temp;
        inicio++;
        fin--;
    }
}

int main() {
    char texto[100];
    
    printf("Ingrese una palabra para invertir: ");
    fgets(texto, sizeof(texto), stdin);
    texto[strcspn(texto, "\n")] = '\0';
    printf("\nOriginal: %s\n", texto);
    invertirCadena(texto);
    printf("Invertida: %s\n", texto);
    
    return 0;
}
