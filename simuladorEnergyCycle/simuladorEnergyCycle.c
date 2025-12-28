#include <stdio.h>
/*
    practicar bucles while o do-while y la estructura de control switch
    crear un programa que simule la bateria de una moto de luz
    1. la moto empieza con una variable energia = 100
    2. el programa debe mostrar un menu repetidamente:
        - 1. Acelerar (resta 5 de energia)
        - 2. Frenar (resta 2 de energia)
        - 3. Escudo (resta 10 de energia)
        - 4. salir del grid (terminar el programa)
    3. regla logica:
        - despues de cada accion, imprime cuanta energia queda
        - si el usuario elige una opcion que no existe, imprimer "comando no reconocido"
        - Si la energia llega a 0 o menos, el programa debe decir "Bateria Agotada! Desconexion..." y cerrarse automaticamente
        - el programa solo se detiene si la energia se agota o si el usuario elige la opcion 4
*/


int main(){
    int energia = 100;
    int option;
    while(energia > 0){
        printf("\n======= Light Cycle =======\n");
        printf("\n======= Energy (%d%%) =======\n", energia);
        printf("\t\t1. Acelerar\n\t\t2. Frenar\n\t\t3. Escudo\n\t\t4. Salir del Grid\n");
        scanf("%d", &option);

        switch(option)
        {
            case 1:
                energia -= 5;
                break;
            case 2:
                energia -= 2;
                break;
            case 3:
                energia -= 10;
                break;
            case 4:
                printf("Saliendo de la grid...");
                return 0;
                break;
            default:
                printf("Comando no reconocido");
                break;
        }
    }

    printf("Bateria Agotada! Desconexion...");
    return 0;
}