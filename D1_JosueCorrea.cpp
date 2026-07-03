#include <stdio.h>
//Intercambiar dos números
int main() {
    int x = 5, y = 10;
    int *ptr_x = &x;
    int *ptr_y = &y;
    int temp;
    
    printf("Antes: x = %d, y = %d\n", x, y);
    
// Intercambio usando punteros
    temp = *ptr_x;
    *ptr_x = *ptr_y;
    *ptr_y = temp;
    
    printf("Despues: x = %d, y = %d\n", x, y);
    
    return 0;
}
