#include <stdio.h>
// Buscar un carácter en una cadena
int buscarCaracter(char *cadena, char buscar) {
    int posicion = 0;
    
    while(*cadena != '\0' && *cadena != '\n') {
        if(*cadena == buscar) {
            return posicion;
        }
        posicion++;
        cadena++;
    }
    
    return -1;  
}

int main() {
    char texto[100];
    char letra;
    
    printf("Ingrese una frase: ");
    fgets(texto, sizeof(texto), stdin);

    printf("Ingrese un caracter a buscar: ");
    scanf(" %c", &letra); 
    int posicion = buscarCaracter(texto, letra);
    printf("\nFrase: %s", texto);
    if(posicion == -1) {
        printf("El caracter '%c' NO se encontro\n", letra);
    } else {
        printf("El caracter '%c' esta en la posicion: %d\n", letra, posicion);
    }
    
    return 0;
}
