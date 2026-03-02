#include <stdio.h>
#include "Interfaz/Menus.h"
#include "Interfaz/Interfaz.h"
#include "Logica/Logica.h"
#include "Logica/Datos.h"

int main(void){

    Registro provincia[16];
    int cantProvincias[16];
    int TL_cantProvincias;
    float tasaDeMortalidad;

    inicializarNombres(provincia);
    mostrarLogo();
    Menu1(provincia, cantProvincias, TL_cantProvincias, tasaDeMortalidad);

    return 0;
}
