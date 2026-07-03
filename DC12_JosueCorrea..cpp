#include <stdio.h>
//Contar caracteres de una cadena 
int contarCaracteres(char *cadena) {
    int contador = 0;
    
    while(*cadena != '\0' && *cadena != '\n') {
        contador++;
        cadena++;
    }
    
    return contador;
}

int main() {
    char texto[100];
    
    printf("Ingrese una palabra o frase: ");
    fgets(texto, sizeof(texto), stdin);
    
    int longitud = contarCaracteres(texto);
    
    printf("\nCadena: %s", texto);
    printf("Longitud: %d caracteres\n", longitud);
    
    return 0;
}
