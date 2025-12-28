#include <stdio.h>
#include <windows.h>

/*
Vamos a modificar tu programa de duelo para que, al final de la batalla, genere un archivo llamado log_batalla.txt. Este archivo debe contener el historial de quien gano y con cuanta energia quedo.
1. conceptos nuevos de C: El puntero FILE
    Para trabajar con archivos en C, usamos un puntero especial:
        - declarar: FILE *archivo;
        - Abrir: archivo = fopen("log_batalla.txt", "w"); la "w" significa escribir. Si el archivo no existe, lo crea; si existe, lo borra y empieza de cero.
        - Escribir: fprintf(archivo, "texto...", variables); es igual que el printf pero el primer argumento es el puntero al archivo
        - Cerrar: fclose(archivo); muy importante, si no cierras el archivo, los datos podrian no guardarse correctamente
2. Mision:
    - Manten toda la logica de la batalla de tron vs sark
    - Al finalizar el bucle while, abre el archivo
    - escribe en el archivo una frase como "El ganador es [nombre] con [puntos] de energias restantes"
    - cierra el archivo.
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

    FILE *archivo;
    archivo = fopen("log_batalla.txt","w");
    
    if(Tron.energia > 0){
        fprintf(archivo, "El ganador es %s con %d de energia restantes.", Tron.name, Tron.energia);
    }else{
        fprintf(archivo, "El ganador es %s con %d de energia restantes.", Sark.name, Sark.energia);
    }
    fclose(archivo);
    return 0;
}