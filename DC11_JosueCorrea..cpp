#include <stdio.h>
//Convertir a mayúsculas
void aMayusculas(char *cadena) {
    while(*cadena != '\0') {
        // Convertir minúsculas a mayúsculas (sin usar toupper)
        if(*cadena >= 'a' && *cadena <= 'z') {
            *cadena = *cadena - 32;
        }
        cadena++;
    }
}

int main() {
    char texto[100];
    
    printf("Ingrese un texto en minusculas: ");
    fgets(texto, sizeof(texto), stdin);
    printf("\nOriginal: %s", texto);
    aMayusculas(texto);
    printf("Mayusculas: %s", texto);
    return 0;
}
