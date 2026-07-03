#include <stdio.h>
//Mostrar dirección de memoria de una cadena
void mostrarCadena(char *palabra) {
    printf("\n=== INFORMACION DE LA CADENA ===\n");
    printf("Direccion de memoria: %p\n", palabra);
    printf("Contenido: %s\n", palabra);
    printf("Primer caracter: %c\n", *palabra);
    printf("Tamaño en bytes: %lu\n", sizeof(palabra));
}

int main() {
    char texto[100];
    
    printf("Ingrese una palabra o frase: ");
    fgets(texto, sizeof(texto), stdin);  
    
    mostrarCadena(texto);
    
    return 0;
}
