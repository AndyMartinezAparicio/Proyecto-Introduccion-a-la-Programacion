#include <stdio.h>
#include "Logica/Datos.h"
#include <unistd.h>

void entradaDeDatos(Registro provincia[]){

    int i;
    for(i=0;i<16;i++){
        if(i<15){
            printf("\nDe la provincia %s diga:", provincia[i].nombre );
        }else{
            printf("\nDel municipio especial %s diga:", provincia[i].nombre );
        }

        printf("\nCantidad de nacidos: ");
        while(scanf("%d", &provincia[i].cant_nacidos)!=1 || provincia[i].cant_nacidos < 0 || provincia[i].cant_nacidos > 100000 ){
            printf("\x1b[31m ERROR: Solo se pueden introducir n\243meros enteros entre 0 y 100000. \x1b[37m\n");
            printf("\nCantidad de nacidos: ");
            fflush(stdin);
        }
        printf("Cantidad de fallecidos en el parto: ");
        while(scanf("%d", &provincia[i].cant_fallecidos[0])!=1 || provincia[i].cant_fallecidos[0] < 0 || provincia[i].cant_fallecidos[0] > 100000 ){
            printf("\x1b[31m ERROR: Solo se pueden introducir n\243meros enteros entre 0 y 100000. \x1b[37m\n");
            printf("Cantidad de fallecidos en el parto: ");
            fflush(stdin);
        }
        printf("Cantidad de fallecidos en el primer mes de vida: ");
        while(scanf("%d", &provincia[i].cant_fallecidos[1])!=1 || provincia[i].cant_fallecidos[1] < 0 || provincia[i].cant_fallecidos[1] > 100000 ){
            printf("\x1b[31m ERROR: Solo se pueden introducir n\243meros enteros entre 0 y 100000. \x1b[37m\n");
            printf("Cantidad de fallecidos en el primer mes de vida: ");
            fflush(stdin);
        }
        printf("Cantidad de fallecidos entre el segundo mes y el a\244o de vida: ");
        while(scanf("%d", &provincia[i].cant_fallecidos[2])!=1 || provincia[i].cant_fallecidos[2] < 0 || provincia[i].cant_fallecidos[2] > 100000 ){
            printf("\x1b[31m ERROR: Solo se pueden introducir n\243meros enteros entre 0 y 100000. \x1b[37m\n");
            printf("Cantidad de fallecidos entre el segundo mes y el a\244o de vida: ");
            fflush(stdin);
        }
        if(provincia[i].cant_fallecidos[0] + provincia[i].cant_fallecidos[1] + provincia[i].cant_fallecidos[2] > provincia[i].cant_nacidos){
            printf("\x1b[31m ERROR: La cantidad de fallecidos no debe ser mayor que la cantidad de nacidos. \x1b[37m\n");
            i--;
            fflush(stdin);
        }

    }
}

//-----------------------------------------------------------------------------------------------------------------------------------------------------------

void mostrarDatosProvincia(Registro provincia[16], int seleccion){

    printf("\n\nProvincia: %s.\n", provincia[seleccion].nombre);
    printf("Nacidos: %d.\n", provincia[seleccion].cant_nacidos);
    printf("Fallecidos (en parto): %d.\n", provincia[seleccion].cant_fallecidos[0]);
    printf("Fallecidos (1 mes): %d.\n", provincia[seleccion].cant_fallecidos[1]);
    printf("Fallecidos (2-12 meses): %d.\n", provincia[seleccion].cant_fallecidos[2]);
}

//-----------------------------------------------------------------------------------------------------------------------------------------------------------

void mostrarTasaDeMortalidad(float tasaDeMortalidad){
    if(tasaDeMortalidad == -1){
        printf("\x1b[31m No se puede calcular una tasa de mortalidad si no hay nacidos. \x1b[37m");
    }else{
        printf("\n La tasa de mortalidad del pa\241s es de %.1f por cada 1000 nacidos. \n\n" , tasaDeMortalidad);
    }
}
//-----------------------------------------------------------------------------------------------------------------------------------------------------------

void mostrarListado(Registro provincia[16]){
    int i;
    printf("\n\n%-19s %-11s %-22s %-20s %-20s\n", "Provincia", "Nacidos", "Fallecidos (en parto)", "Fallecidos (1 mes)", "Fallecidos (2-12 meses)");

    for (i = 0; i < 16; i++) {
        printf("%-20s %-18d %-21d %-23d %-20d\n", provincia[i].nombre, provincia[i].cant_nacidos, provincia[i].cant_fallecidos[0], provincia[i].cant_fallecidos[1], provincia[i].cant_fallecidos[2]);
    }
    printf("\n\n");
}
//-----------------------------------------------------------------------------------------------------------------------------------------------------------

void mostrarMenorFallecimiento(Registro provincia[16], int cantProvincias[], int TL_cantProvincias){
    int i;

    printf("\n Provincias con menor cantidad de fallecimientos en esta categor\241a: \n");
    for(i=0;i<TL_cantProvincias;i++){
        printf("%d. %s \n", i+1, provincia[cantProvincias[i]].nombre);
    }
}
//------------------------------------------------------------------------------------------------------------------------------------------------------------

void mostrarTotalDeFallecidos(int solucion){
    printf("\n Total de fallecidos en el pa\241s en esta categor\241a: %d \n\n",solucion);
}
//-----------------------------------------------------------------------------------------------------------------------------------------------------------

void mostrarMayorMortalidad(Registro provincia[16], int cantProvincias[], int TL_cantProvincias){
    int i;

    printf("\n Provincias que tienen una mayor cantidad de fallecidos durante el primer mes de vida: \n");
    for(i=0;i<TL_cantProvincias;i++){
        printf("%d. %s \n", i+1, provincia[cantProvincias[i]].nombre);
    }
}
//-----------------------------------------------------------------------------------------------------------------------------------------------------------

void mostrarLogo(){

    char amarillo[] = "\x1b[33m" ;
    char rojo[] = "\x1b[31m" ;
    char blanco[]  = "\x1b[37m";
    char verde[] = "\x1b[32m" ;
    char gris[]  = "\x1b[90m" ;



    printf("\n        %s%c%c %c%c          %s%c%c%c%c%c%c%c%c%c%c%c          %s%c%c%c%c%c \n"                                                                                  ,verde,-36,-37,-79,-79,amarillo,-55,-51,-51,-53,-51,-51,-51,-53,-51,-51,-69,verde,-37,-79,-79,-79,-79);
    usleep(40000);
    printf("       %c%c%c%c%c          %s%c%c%c%c%c%c%c%c%c%c%c%c%c         %s%c%c%c%c%c%c \n"                                                                               ,-37,-37,-37,-79,-79,amarillo,-55,-54,-53,-51,-54,-51,-51,-51,-54,-51,-53,-54,-69,verde,-37,-37,-37,-79,-79,-79);
    usleep(40000);
    printf("        %c%c%c          %s%c%c%c%c  %s%c%c   %s%c%c%c%c         %s%c%c%c%c%c          ____ ___  _   _ _____ ____   ___  _       ____  _____  \n"                 ,-37,-37,-33,amarillo,-55,-54,-53,-68,gris,-36,-36,amarillo,-56,-53,-54,-69,verde,-37,-37,-37,-79,-79);
    usleep(40000);
    printf("     %c%c    %c%c        %s%c%c%c  %s%c%c%c%c%c%c %s%c%c%c           %s%c%c%c%c        / ___/ _ \\| \\ | |_   _|  _ \\ / _ \\| |     |  _ \\| ____| \n"          ,-37,-37,-79,-79,amarillo,-52,-51,-71,gris,-37,-37,-36,-37,-37,-36,amarillo,-52,-51,-71,verde,-33,-33,-37,-36);
    usleep(40000);
    printf("     %c%c%c %c%c%c         %s%c%c%c%c %s %c%c%c%c%c%c%s%c%c%c              %s%c%c%c     | |  | | | |  \\| | | | | |_) | | | | |     | | | |  _|   \n"            ,-37,-37,-37,-36,-79,-79,amarillo,-56,-53,-54,-69,gris,-33,-33,-37,-37,-37,-78,amarillo,-52,-53,-68,verde,-37,-37,-37);
    usleep(40000);
    printf("      %c%c %c%c           %s%c%c%c%c%c%c%c%c%c%s%c%c%c%s%c           %s%c%c  %s%c%c%c     | |__| |_| | |\\  | | | |  _ <| |_| | |___  | |_| | |___  \n"          ,-37,-37,-37,-33,amarillo,-56,-53,-54,-51,-53,-51,-51,-51,-53,gris,-37,-37,-78,amarillo,-68,rojo,-37,-37,verde,-37,-37,-33);
    usleep(40000);
    printf("   %c%c%c%c%c               %s%c%c%c%c%s%c%c%c%s%c%c%c               %s%c%c         \\____\\___/|_| \\_| |_| |_| \\_\\\\___/|_____| |____/|_____| \n"            ,-37,-37,-37,-37,-37,amarillo,-56,-51,-51,-54,rojo,-78,-78,-78,gris,-37,-37,-78,verde,-33,-37);
    usleep(40000);
    printf("   %c%c%c%c   %c%c            %s%c%c%c%c%c%c%c                %s%c%c%c%c%c \n"                                                                                   ,-37,-37,-37,-36,-79,-79,gris,-36,-37,-37,-37,-37,-37,-33,verde,-36,-37,-37,-37,-36);
    usleep(40000);
    printf("    %c%c%c  %c%c%c          %s%c%c%c%c%c%s%c%c%c               %s%c%c%c%c%c%c%c%c%c%c \n"                                                                        ,-33,-37,-37,-79,-79,-79,gris,-37,-37,-37,-37,-33,rojo,-78,-78,-78,verde,-37,-37,-37,-37,-37,-37,-37,-37,-37,-37);
    usleep(40000);
    printf("     %c%c %c%c%c           %s%c%c%c%c %s%c%c%c                %s%c%c%c%c%c%c%c%c      _   _    _  _____  _    _     ___ ____    _    ____      \n"               ,-33,-37,-79,-79,-79,gris,-37,-37,-37,-36,rojo,-78,-78,-78,verde,-33,-37,-37,-37,-37,-37,-37,-37);
    usleep(40000);
    printf("   %c%c  %c%c%c             %s%c%c%c%c%s%c%c%c%s%c                 %s%c%c%c%c       | \\ | |  / \\|_   _|/ \\  | |   |_ _|  _ \\  / \\  |  _ \\    \n"           ,-36,-36,-37,-79,-79,gris,-37,-37,-37,-37,rojo,-78,-78,-78,gris,-36,verde,-33,-33,-33,-36);
    usleep(40000);
    printf("   %c%c%c%c %c %c%c              %s%c%s%c%c%c%s%c%c%c%c                %s%c%c%s       |  \\| | / _ \\ | | / _ \\ | |    | || | | |/ _ \\ | | | |     \n"           ,-37,-37,-37,-36,-37,-79,-79,gris,-33,rojo,-78,-78,-78,gris,-37,-37,-37,-36,rojo,-37,-37,verde);
    usleep(40000);
    printf("    %s%c%c%c%c  %c%c               %s%c%c%c %s%c%c%c%c           %s%c%c%c%c%c%c%c      | |\\  |/ ___ \\| |/ ___ \\| |___ | || |_| / ___ \\| |_| |  \n"           ,verde,-33,-37,-37,-37,-79,-79,rojo,-78,-78,-78,gris,-37,-37,-37,-78,verde,-37,-37,-37,-37,-79,-79,-79);
    usleep(40000);
    printf("       %c%c%c%c%c               %s%c%c%c %s%c%c%c%c          %s%c%c%c%c%c%c%c%c%c%c    |_| \\_/_/   \\_|_/_/   \\_|_____|___|____/_/   \\_|____/  \n"            ,-33,-37,-37,-79,-79,rojo,-78,-78,-78,gris,-37,-37,-37,-78,verde,-37,-37,-37,-37,-79,-79,-79,-37,-37,-36);
    usleep(40000);
    printf("   %c%c%c%c%c  %c  %c%c           %s%c%c%c%c%c%c%c%c           %s%c%c%c%c%c%c%c%c%c%c \n"                                                                        ,-37,-37,-37,-37,-36,-37,-79,-79,gris,-36,-37,-37,-37,-37,-37,-37,-33,verde,-33,-37,-37,-79,-79,-79,-37,-37,-37,-37);
    usleep(40000);
    printf("    %c%c%c%c%c%c%c %c%c%c         %s%c%c%c%c%c%c%c            %s%c%c %s%c%c%c%c%c%c%c%c \n"                                                                      ,-33,-37,-37,-37,-37,-37,-37,-79,-79,-79,gris,-36,-37,-37,-37,-37,-37,-33,rojo,-37,-37,verde,-33,-79,-79,-79,-37,-37,-37,-37);
    usleep(40000);
    printf("       %c%c%c%c%c%c%c%c        %s %c%c%c%c%s%c%c            %s%c%c%c%c%c%c%c                   __  __ ___ _   _ ____    _    ____     \n"                        ,-33,-33,-37,-37,-36,-79,-79,-79,gris,-37,-37,-37,-37,rojo,-78,-37,verde,-36,-37,-37,-36,-36,-36,-33);
    usleep(40000);
    printf("     %c%c%c%c%c%c  %c%c         %s%c%c%c%s%c%c%c           %s%c%c%c%c%c%c%c%c               _  |  \\/  |_ _| \\ | / ___|  / \\  |  _ \\  _    \n"                ,-33,-37,-37,-36,-36,-36,-37,-37,gris,-33,-37,-37,rojo,-78,-78,-37,verde,-37,-37,-37,-37,-37,-37,-37,-33);
    usleep(40000);
    printf("       %c%c%c%c%c%c%c%c%c %c%c%c      %s%c%s%c%c%c%s%c%c    %s%c%c%c  %c%c%c%c%c%c%c%c%c%c           _| |_| |\\/| || ||  \\| \\___ \\ / _ \\ | |_) _| |_   \n"   ,-33,-37,-37,-37,-37,-37,-37,-37,-36,-37,-37,-36,gris,-33,rojo,-33,-78,-37,gris,-37,-36,verde,-79,-79,-36,-33,-37,-37,-37,-37,-37,-37,-37,-37,-37);
    usleep(40000);
    printf("       %c%c%c%c%c%c%c%c%c%c%c%c%c%c%c      %s%c%c%s%c%c   %s%c%c%c%c%c%c %c%c%c%c%c%c%c%c           |_   _| |  | || || |\\  |___) / ___ \\|  __/_   _|    \n"    ,-36,-36,-36,-33,-37,-37,-37,-37,-37,-37,-36,-33,-37,-37,-36,rojo,-78,-37,gris,-37,-37,verde,-79,-79,-79,-37,-37,-37,-37,-37,-37,-37,-37,-37,-37,-37);
    usleep(40000);
    printf("      %c%c%c%c%c%c%c%c  %c%c%c%c%c%c    %s%c%c%c%c%c%c  %s%c%c%c%c%c%c%c%c %c                   |_| |_|  |_|___|_| \\_|____/_/   \\_|_|    |_|       \n"         ,-33,-37,-37,-37,-37,-37,-37,-37,-33,-33,-37,-36,-33,-37,gris,-36,-36,-37,-37,-37,-37,verde,-79,-79,-37,-37,-37,-37,-37,-37,-33);
    usleep(40000);
    printf("             %c%c%c%c%c%c%c%c%c%c%c    %s%c%c   %s%c%c%c%c%c%c%c%c%c \n"                                                                                         ,-36,-36,-37,-37,-37,-37,-37,-37,-37,-37,-36,rojo,-78,-78,verde,-36,-37,-37,-37,-37,-37,-37,-37,-33);
    usleep(40000);
    printf("               %c%c%c%c%c%c%c%c%c%c %c%c%s%c%c%s%c%c    %c%c%c \n"                                                                                               ,-33,-33,-33,-33,-33,-33,-33,-33,-33,-33,-37,-37,rojo,-78,-78,verde,-37,-37,-33,-33,-33);
    usleep(40000);
    printf("                        %c%c%c%c%s%c%c%s%c%c%c%c \n"                                                                                                             ,-36,-37,-33,-68,rojo,-78,-78,verde,-56,-33,-37,-36);
    usleep(40000);
    printf("                       %c%c   %s%c%c   %s%c%c%s \n\n\n                  "                                                                                                                ,-37,-37,rojo,-78,-78,verde,-37,-37,blanco);

    system("pause");
    system("cls");
}
