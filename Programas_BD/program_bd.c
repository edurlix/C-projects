#include <stdio.h>
 /*
    En la Grid, no todos son motos. Hay miles de programas (tron, quorra o clue).
    cada uno tiene un nombre, una version y un estado. Para manejar esto en C, no podemos
    usar variables sueltas; necesitamos Estructuras.
    Aprenderemos a agrupar datos de distinto tipos una sola unidad (struct) y manejarlos
    en masa usando arreglo.

    Vas a crear un pequeño sistema de inventario para identificar que programas estan corriendo en tu sector de la GRID.

    1. Define un struct llamado Programa:
        - debe tener nombre (puedes usar un arreglo de caracteres, char nombre[30])
        - una version (un numero decimal, float)
        - un estado (un entero: 1 para activo y 0 para inactivo)
    2. Crear un arreglo de estructura para guardar 3 programas
    3. Logica del programa
        - primero, usa un bucle for para pedirle al usuario que introduzca los datos de los 3 programas
        - Despues, el programa debe imprimir un "Reporte de la Grid" mostrando solo los nombres y versiones de los programas que tengan el estado activo 1.
 */

struct Programs {
    char name[30];
    float version;
    int state;
};

 int main(){
    struct Programs programas[3];
    printf("\n===== REGISTRO DE PROGRAMA =====\n");
    for(int i = 0; i < 3; i++){
        int option;
        printf("Introduzca nombre del programa [%d]:\t",i);
        scanf("%s", programas[i].name);
        printf("Introduzca version del programa [%d]:\t", i);
        scanf("%f", &programas[i].version);
        printf("Introduzca estado (1 activo y 0 inactivo) del programa [%d]:\t", i);
        do{
            scanf("%d", &option);
        }while(option != 0 && option != 1);
        programas[i].state = option;
        printf("\n");
    }

    printf("\n============= Reporte de la Grid ===============\n");
    printf("\tName\t\t\t\tVersion\n");
    for(int i = 0; i <= 2; i++){
        if(programas[i].state == 1){
            printf("\t%s\t\t\t\t%.2f\n", programas[i].name, programas[i].version);
        }
    }
    return 0;
 }