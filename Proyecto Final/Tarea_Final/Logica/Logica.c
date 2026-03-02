#include <stdio.h>
#include <string.h>
#include "Logica/Datos.h"


void inicializarNombres(Registro provincia[16]){
    sprintf (provincia[0].nombre, "Pinar del R%co" , 161);
    sprintf (provincia[1].nombre, "Artemisa");
    sprintf (provincia[2].nombre, "La Habana");
    sprintf (provincia[3].nombre, "Mayabeque");
    sprintf (provincia[4].nombre, "Matanzas");
    sprintf (provincia[5].nombre, "Cienfuegos");
    sprintf (provincia[6].nombre, "Villa Clara");
    sprintf (provincia[7].nombre, "Sancti Sp%critus" , 161);
    sprintf (provincia[8].nombre, "Ciego de %cvila" , 181);
    sprintf (provincia[9].nombre, "Camag%cey" , 129);
    sprintf (provincia[10].nombre, "Las Tunas");
    sprintf (provincia[11].nombre, "Holgu%cn" , 161);
    sprintf (provincia[12].nombre, "Granma");
    sprintf (provincia[13].nombre, "Santiago de Cuba");
    sprintf (provincia[14].nombre, "Guant%cnamo" , 160);
    sprintf (provincia[15].nombre, "Isla de la Juventud");
}
//---------------------------------------------------------------------------------------------------------------------------------------------------------

void inicializarDatos(Registro provincia[16]){

    provincia[0].cant_nacidos = 4852;
    provincia[0].cant_fallecidos[0] = 15;
    provincia[0].cant_fallecidos[1] = 10;
    provincia[0].cant_fallecidos[2] = 8;

    provincia[1].cant_nacidos = 4314;
    provincia[1].cant_fallecidos[0] = 13;
    provincia[1].cant_fallecidos[1] = 9;
    provincia[1].cant_fallecidos[2] = 7;

    provincia[2].cant_nacidos = 17477;
    provincia[2].cant_fallecidos[0] = 54;
    provincia[2].cant_fallecidos[1] = 36;
    provincia[2].cant_fallecidos[2] = 30;

    provincia[3].cant_nacidos = 3277;
    provincia[3].cant_fallecidos[0] = 6;
    provincia[3].cant_fallecidos[1] = 9;
    provincia[3].cant_fallecidos[2] = 5;

    provincia[4].cant_nacidos = 6201;
    provincia[4].cant_fallecidos[0] = 20;
    provincia[4].cant_fallecidos[1] = 13;
    provincia[4].cant_fallecidos[2] = 11;

    provincia[5].cant_nacidos = 3338;
    provincia[5].cant_fallecidos[0] = 10;
    provincia[5].cant_fallecidos[1] = 6;
    provincia[5].cant_fallecidos[2] = 5;

    provincia[6].cant_nacidos = 6430;
    provincia[6].cant_fallecidos[0] = 20;
    provincia[6].cant_fallecidos[1] = 13;
    provincia[6].cant_fallecidos[2] = 11;

    provincia[7].cant_nacidos = 3790;
    provincia[7].cant_fallecidos[0] = 11;
    provincia[7].cant_fallecidos[1] = 8;
    provincia[7].cant_fallecidos[2] = 6;

    provincia[8].cant_nacidos = 3267;
    provincia[8].cant_fallecidos[0] = 10;
    provincia[8].cant_fallecidos[1] = 6;
    provincia[8].cant_fallecidos[2] = 2;

    provincia[9].cant_nacidos = 6150;
    provincia[9].cant_fallecidos[0] = 18;
    provincia[9].cant_fallecidos[1] = 12;
    provincia[9].cant_fallecidos[2] = 10;

    provincia[10].cant_nacidos = 4437;
    provincia[10].cant_fallecidos[0] = 13;
    provincia[10].cant_fallecidos[1] = 9;
    provincia[10].cant_fallecidos[2] = 7;

    provincia[11].cant_nacidos = 8280;
    provincia[11].cant_fallecidos[0] = 25;
    provincia[11].cant_fallecidos[1] = 14;
    provincia[11].cant_fallecidos[2] = 17;

    provincia[12].cant_nacidos = 6831;
    provincia[12].cant_fallecidos[0] = 17;
    provincia[12].cant_fallecidos[1] = 19;
    provincia[12].cant_fallecidos[2] = 10;

    provincia[13].cant_nacidos = 8468;
    provincia[13].cant_fallecidos[0] = 24;
    provincia[13].cant_fallecidos[1] = 36;
    provincia[13].cant_fallecidos[2] = 16;

    provincia[14].cant_nacidos = 3994;
    provincia[14].cant_fallecidos[0] = 12;
    provincia[14].cant_fallecidos[1] = 7;
    provincia[14].cant_fallecidos[2] = 8;

    provincia[15].cant_nacidos = 703;
    provincia[15].cant_fallecidos[0] = 1;
    provincia[15].cant_fallecidos[1] = 1;
    provincia[15].cant_fallecidos[2] = 2;
}
//---------------------------------------------------------------------------------------------------------------------------------------------------------

float calcular_tasa_mortalidad(Registro provincia[16]){

    int i, totalNacidos=0, totalFallecidos = 0;
    float tasaMortalidad;

    for(i=0;i<16;i++){
        totalNacidos += provincia[i].cant_nacidos;
        totalFallecidos += provincia[i].cant_fallecidos[0] + provincia[i].cant_fallecidos[1] + provincia[i].cant_fallecidos[2];
    }

    if(totalNacidos == 0){
        tasaMortalidad = -1;
    }else{
        tasaMortalidad = totalFallecidos * 1000.00 / totalNacidos;
    }
    return tasaMortalidad;
}
//----------------------------------------------------------------------------------------------------------------------------------------------------------

int menorFallecimiento(Registro provincia[], int seleccion, int cantProvincias[]){
    int i;
    int menorValor = provincia[0].cant_fallecidos[seleccion];
    int TL_cantProvincias = 0;

    for(i=0;i<16;i++){
        if(menorValor > provincia[i].cant_fallecidos[seleccion]){
            menorValor = provincia[i].cant_fallecidos[seleccion];

        }
    }
    for(i=0;i<16;i++){
        if(menorValor == provincia[i].cant_fallecidos[seleccion]){
            cantProvincias[TL_cantProvincias] = i;
            TL_cantProvincias++;
        }
    }

    return TL_cantProvincias;
}
//----------------------------------------------------------------------------------------------------------------------------------------------------------

int totalDeFallecidos(Registro provincia[], int seleccion){
    int i, total = 0;


    for(i=0;i<16;i++){

        total += provincia[i].cant_fallecidos[seleccion];

    }

    return total;
}
//---------------------------------------------------------------------------------------------------------------------------------------------------------

int cantidad_provincias_mayor_mortalidad(Registro provincia[], int cantProvincias[]){

    int mayor = 0;
    int i;
    int TL_cantProvincias = 0;

    for(i=0;i<16;i++){
        if(mayor < provincia[i].cant_fallecidos[1]){
            mayor = provincia[i].cant_fallecidos[1];
        }
    }
    for(i=0;i<16;i++){
        if(mayor == provincia[i].cant_fallecidos[1]){
            cantProvincias[TL_cantProvincias] = i;
            TL_cantProvincias++;
        }
    }
    return TL_cantProvincias;
}
