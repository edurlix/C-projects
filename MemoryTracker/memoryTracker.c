#include <stdio.h>
/*
Imagina que la "Grid" tiene una coordenada en el eje x que representa la posicion
de una moto de luz. vamos a modificar esa coordenada "hackeando" la memoria, es decir, sin 
tocar la variable original directamente.

1. Declara una variable entera llamada coordx con el valor 10
2. Declara un puntero a entero llamado ptrX
3. Asigna la direccion de coordX al puntero (usa el operador de direccion &)
4. Impreme lo siguiente
    - El valor de la coordenada 
    - La direccion de memoria de coordenada (usa el formato %p en printf)
    - la direccion de memoria del puntero mismo (porque el puntero tambien ocupa un lugar en la grid)
5. La accion de "ahcker": cambia el valor de la coordenada a 50, pero obligatoriamente usando el puntero (desreferenciacion)
6. Imrpime el nuevo valor de coordX para confirmar que el hack funciono

REMINDER:
 - & direccion de la variable
 - * (en la declaracion): es un puntero
 - * (antes de un puntero ya declarado): accede al valor que hay dentro de la direccion que guardas.
*/

int main(){
    int coordX = 10;
    int *ptrX = &coordX;

    printf("valor de la coordenada: %d\n", coordX);
    printf("direccion de memoria: %p\n", &coordX);
    printf("direccion de memoria del puntero: %p\n", &ptrX);

    *ptrX = 50;
    printf("valor de la coordenada: %d\n", coordX);

    return 0;
}