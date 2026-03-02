#include <stdio.h>
#include "Interfaz/Menus.h"
#include "Logica/Logica.h"
#include "Interfaz/Interfaz.h"
#include "Logica/Datos.h"


void Menu1(Registro provincia[], int cantProvincias[], int TL_cantProvincias, float tasaDeMortalidad){

    int seleccion,finalizar=0,inicializar=0;

    while(finalizar==0){
        printf("   **Opciones**   \n");
        printf("1. Entrada de datos. \n");
        printf("2. Reportes. \n");
        printf("3. Mostrar datos. \n");
        printf("4. Finalizar programa. \n");
        printf("   Selecci\242n: ");
        while(scanf("%d",&seleccion)!= 1 || seleccion < 1 || seleccion > 4 ){
            printf("\x1b[31m ERROR: Solo puede seleccionar las opciones disponibles. \x1b[37m\n");
            printf("   Selecci\242n: ");
            fflush(stdin);

        }
        switch (seleccion) {
        case 1:
            Menu2(provincia, cantProvincias, TL_cantProvincias, tasaDeMortalidad);
            inicializar=1;
            break;
        case 2:
            if(inicializar==1){
                Menu3(provincia, cantProvincias, TL_cantProvincias, tasaDeMortalidad);
            }else{
                printf("\n\x1b[31m  Debe introducir datos antes de mostrar alguna informaci\242n. \x1b[37m\n\n");
                system("pause");
                system("cls");
            }
            break;
        case 3:
            if(inicializar==1){
                seleccion = seleccionarProvincia() - 1;
                mostrarDatosProvincia(provincia, seleccion);
                system("pause");
                system("cls");
            }else{
                printf("\n\x1b[31m  Debe introducir datos antes de mostrar alguna informaci\242n. \x1b[37m\n\n");
                system("pause");
                system("cls");
            }
            break;
        case 4:
            finalizar=1;
            break;
        }
    }
}
//---------------------------------------------------------------------------------------------------------------------------------------------------------

void Menu2(Registro provincia[], int cantProvincias[], int TL_cantProvincias, float tasaDeMortalidad){
    int seleccion;
    printf("\n   **Opciones de entrada de datos**   \n");
    printf("1. Entrada por teclado. \n");
    printf("2. Entrada por funci\242n. \n");
    printf("   Selecci\242n: ");
    while(scanf("%d",&seleccion)!= 1 || seleccion < 1 || seleccion > 2 ){
        printf("\x1b[31m ERROR: Solo puede seleccionar las opciones disponibles. \x1b[37m\n");
        printf("   Selecci\242n: ");
        fflush(stdin);
    }
    switch (seleccion) {
    case 1:
        system("cls");
        entradaDeDatos(provincia);
        system("pause");
        system("cls");
        break;
    case 2:
        inicializarDatos(provincia);
        system("pause");
        system("cls");
        break;

    }
}
//---------------------------------------------------------------------------------------------------------------------------------------------------------

void Menu3(Registro provincia[], int cantProvincias[], int TL_cantProvincias, float tasaDeMortalidad){
    int seleccion, solucion;
    printf("\n    **Reportes**    \n");
    printf("1. Tasa de mortalidad del pa\241s. \n");
    printf("2. Listado provincial de datos. \n");
    printf("3. Provincia con menor cantidad de fallecimiento. \n");
    printf("4. Total de fallecidos en el pa\241s. \n");
    printf("5. Provincias con mayor cantidad de fallecidos en el primer mes. \n");
    printf("6. Ir atr\240s. \n");
    printf("   Selecci\242n: ");
    while(scanf("%d",&seleccion)!= 1 || seleccion < 1 || seleccion > 6 ){
        printf("\x1b[31m ERROR: Solo puede seleccionar las opciones disponibles. \x1b[37m\n");
        printf("   Selecci\242n: ");
        fflush(stdin);
    }
    switch (seleccion) {
    case 1:
        tasaDeMortalidad = calcular_tasa_mortalidad(provincia);
        mostrarTasaDeMortalidad(tasaDeMortalidad);
        system("pause");
        system("cls");
        break;
    case 2:
        mostrarListado(provincia);
        system("pause");
        system("cls");
        break;
    case 3:
        seleccion = seleccionarCategoria() - 1;
        TL_cantProvincias = menorFallecimiento(provincia, seleccion, cantProvincias);
        mostrarMenorFallecimiento(provincia, cantProvincias, TL_cantProvincias);
        system("pause");
        system("cls");
        break;
    case 4:
        seleccion = seleccionarCategoria() - 1;
        solucion = totalDeFallecidos( provincia, seleccion);
        mostrarTotalDeFallecidos(solucion);
        system("pause");
        system("cls");
        break;
    case 5:
        TL_cantProvincias = cantidad_provincias_mayor_mortalidad(provincia, cantProvincias);
        mostrarMayorMortalidad(provincia, cantProvincias, TL_cantProvincias);
        system("pause");
        system("cls");
        break;
    case 6:
        system("cls");
        break;

    }
}
//---------------------------------------------------------------------------------------------------------------------------------------------------------

int seleccionarCategoria(){
    int seleccion;
    printf("\n    **Seleccione una clasificaci\242n de fallecimiento**   \n");
    printf("1. Fallecidos en el parto. \n");
    printf("2. Fallecidos en el primer mes de vida. \n");
    printf("3. Fallecidos entre el segundo mes y el primer a\244o de vida. \n");
    printf("   Selecci\242n: ");
    while(scanf("%d",&seleccion)!= 1 || seleccion < 1 || seleccion > 3 ){
        printf("\x1b[31m ERROR: Solo puede seleccionar las opciones disponibles. \x1b[37m\n");
        printf("   Selecci\242n: ");
        fflush(stdin);
    }
    return seleccion;

}

//---------------------------------------------------------------------------------------------------------------------------------------------------------

int seleccionarProvincia(){
    int seleccion;
    printf("\n         **Seleccione la provincia**   \n");

    printf("1. Pinar del R%co.           9. Ciego de %cvila. \n" , 161, 181);
    printf("2. Artemisa.                10. Camag%cey. \n" , 129);
    printf("3. La Habana.               11. Las Tunas. \n");
    printf("4. Mayabeque.               12. Holgu%cn. \n" , 161);
    printf("5. Matanzas.                13. Granma. \n");
    printf("6. Cienfuegos.              14. Santiago de Cuba. \n");
    printf("7. Villa Clara.             15. Guant%cnamo. \n" , 160);
    printf("8. Sancti Sp%critus.         16. Isla de la Juventud. \n\n" , 161);
    printf("              Selecci\242n: ");
    while(scanf("%d",&seleccion)!= 1 || seleccion < 1 || seleccion > 16 ){
        printf("\x1b[31m ERROR: Solo puede seleccionar las opciones disponibles. \x1b[37m\n");
        printf("   Selecci\242n: ");
        fflush(stdin);
    }
    return seleccion;

}
