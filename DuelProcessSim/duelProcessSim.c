#include <stdio.h>
#include <windows.h> // es como unistd.h

/*
Vas a programar una funcion que simule un enfrentamiento entre dos programas. la clave aqui es que la funcion no debe recibir copias de los programas, sino punteros a ellos para poder modificar su salud directamente en la memoria.
1. define una struct programa con (nombre string, energia int y potencia_fuego int)
2. funcion de combate, crear una funcion llamado atacar
    - firma de la funcion: void atacar(struct Programa *atacante, struct Programa *defensor);
    - logica dentro de la funcion
        1. El defensor pierde una cantidad de energia igual a la potencia_fuego del atacante.
        2. Imprime: "[Atacante] ha disparado a [Defensor]. Energia restante de [Defensor]: [Valor]".
3. El main
    - crea dos programas: Tron y Sark
        - tron: energia 100, potencia 15
        - sark: energia 100, potencia 10
    - crea un bucle while que dure mientras ambos tengan energia > 0
    - dentro del bucle, haz que se ataquen por turnos.
    - Importante: al llamar la funcion atacar, debes pasar la direccion de los programas.

REMINDER:
para acceder a un elemento de una estructura desde un puntero, se usa el operador flecha en lugar del punto.
*/

struct Programa {
    char name[30];
    int energia;
    int potencia_fuego;
};

void atacar(struct Programa *atacante, struct Programa *defensor){
    defensor->energia -= atacante->potencia_fuego;
}

int main(){
    struct Programa Tron = {"Tron", 100, 15};

    struct Programa Sark = {"Sark", 100, 10};
    printf("================ Inicido duelo GRID ================\n");
    while(Tron.energia > 0 && Sark.energia > 0){
        atacar(&Sark, &Tron);
        printf("%s ataca! %s energia: %d\n", Sark.name,Tron.name,Tron.energia);
        Sleep(1000);
        if(Tron.energia <= 0) break;

        atacar(&Tron, &Sark);
        printf("%s ataca! %s energia: %d\n", Tron.name,Sark.name,Sark.energia);
        Sleep(1000);
        printf("---------------------------------------------------\n");
        if(Sark.energia <= 0) break;

    }
    
    if(Tron.energia > 0){
        printf("%s a vencido, El GRID esta a salvo.\n", Tron.name);
    }else{
        printf("%s a vencido, El MCP domina al sistema.\n", Sark.name);
    }

    return 0;
}