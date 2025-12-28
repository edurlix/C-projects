#include <stdio.h>
#include <ctype.h> // para poder poner capital letter
/*
    Crea un programa que pida al usuario un ID de usuario
    (numero) y un nivel de acceso (caracter)

    regla de logica:
    1. si el ID esta entre 1000 y 5000 Y el nivel de acceso 
    es "A". Imprimir "Acceso Total a la Grid"
    2. Si el ID es menor a 1000 O el nivel es "B", imprimir
    "Acceso Limitado".
    3. Cualquier otra combinacion es "Intruso Detectado"
*/


int main(){
    int userID;
    char AccessLevel;

    printf("Insert your User ID y nivel de acceso: \t");
    scanf("%d %c", &userID, &AccessLevel);
    char AccessLevel_C = toupper(AccessLevel);

    if((userID >= 1000 && userID <= 5000) && (AccessLevel_C == 'A')){
        printf("Acceso Total a la Grid");
    }else if(userID < 1000 || AccessLevel_C == 'B'){
        printf("Acceso limitado");
    }else{
        printf("Intruso Detectado");
    }

    return 0;
}