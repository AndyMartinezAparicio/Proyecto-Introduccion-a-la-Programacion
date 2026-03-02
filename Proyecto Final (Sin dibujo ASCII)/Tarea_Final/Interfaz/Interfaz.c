#include <stdio.h>
#include "Logica/Datos.h"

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
            printf("ERROR: Solo se pueden introducir n\243meros enteros entre 0 y 100000. \n");
            printf("\nCantidad de nacidos: ");
            fflush(stdin);
        }
        printf("Cantidad de fallecidos en el parto: ");
        while(scanf("%d", &provincia[i].cant_fallecidos[0])!=1 || provincia[i].cant_fallecidos[0] < 0 || provincia[i].cant_fallecidos[0] > 100000 ){
            printf("ERROR: Solo se pueden introducir n\243meros enteros entre 0 y 100000. \n");
            printf("Cantidad de fallecidos en el parto: ");
            fflush(stdin);
        }
        printf("Cantidad de fallecidos en el primer mes de vida: ");
        while(scanf("%d", &provincia[i].cant_fallecidos[1])!=1 || provincia[i].cant_fallecidos[1] < 0 || provincia[i].cant_fallecidos[1] > 100000 ){
            printf("ERROR: Solo se pueden introducir n\243meros enteros entre 0 y 100000. \n");
            printf("Cantidad de fallecidos en el primer mes de vida: ");
            fflush(stdin);
        }
        printf("Cantidad de fallecidos entre el segundo mes y el a\244o de vida: ");
        while(scanf("%d", &provincia[i].cant_fallecidos[2])!=1 || provincia[i].cant_fallecidos[2] < 0 || provincia[i].cant_fallecidos[2] > 100000 ){
            printf("ERROR: Solo se pueden introducir n\243meros enteros entre 0 y 100000. \n");
            printf("Cantidad de fallecidos entre el segundo mes y el a\244o de vida: ");
            fflush(stdin);
        }
        if(provincia[i].cant_fallecidos[0] + provincia[i].cant_fallecidos[1] + provincia[i].cant_fallecidos[2] > provincia[i].cant_nacidos){
            printf("ERROR: La cantidad de fallecidos no debe ser mayor que la cantidad de nacidos. \n");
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
        printf("No se puede calcular una tasa de mortalidad si no hay nacidos.");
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
