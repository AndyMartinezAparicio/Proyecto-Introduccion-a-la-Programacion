# Proyecto-Introduccion-a-la-Programacion 

<p align="center">
  <img src="docs/capturas/logo-consola.png" alt="Pantalla de inicio con el logo del MINSAP en arte ASCII" width="100%">
</p>

### Proyecto Final - Sistema de Gestión Estadística Provincial

![Language](https://img.shields.io/badge/Language-C-blue.svg)
![IDE](https://img.shields.io/badge/IDE-Qt%20Creator-green.svg)
![Paradigm](https://img.shields.io/badge/Paradigm-Structured%20Programming-orange.svg)
![Year](https://img.shields.io/badge/Academic%20Year-1st%20Year-lightgrey.svg)
![Status](https://img.shields.io/badge/Status-Completed-success.svg)

---

## 📌 Sobre el Proyecto

Este proyecto corresponde a la **tarea final de la asignatura Introducción a la Programación**, cursada en **primer año de Ingeniería Informática**.

Fue desarrollado en **Lenguaje C**, utilizando **Qt Creator** como entorno de desarrollo, aplicando los fundamentos de programación estructurada vistos durante el curso.

El objetivo principal fue diseñar una aplicación modular por consola que integrara:

* Arreglos
* Estructuras
* Separación entre lógica e interfaz
* Validación de datos
* Menús interactivos
* Procesamiento y análisis de información



## 🧠 Tema de la Tarea

Como caso práctico, se planteó una problemática simulada basada en un sistema estadístico del Ministerio de Salud Pública (MINSAP), donde se registran datos provinciales relacionados con nacimientos y clasificaciones de fallecimientos infantiles.



## 🛠 Tecnologías Utilizadas

| Componente           | Tecnología                       |
| -------------------- | -------------------------------- |
| Lenguaje             | C                                |
| IDE                  | Qt Creator                       |
| Tipo de aplicación   | Consola                          |
| Paradigma            | Programación estructurada        |
| Estructuras de datos | Arreglos de estructuras          |
| Validación           | Entrada controlada por funciones |



## 🏗 Arquitectura

El proyecto fue dividido en dos capas principales:

* **Capa lógica** → Procesamiento, cálculos, búsquedas y análisis.
* **Capa de interfaz** → Interacción con el usuario, menús y validación.



## 🖥 Funcionamiento del Programa

El sistema opera mediante un menú interactivo por consola. Esta captura es una ejecución real: datos cargados con la entrada por función y reporte del listado provincial.

<p align="center">
  <img src="docs/capturas/reporte-provincial.png" alt="Reporte con el listado provincial de nacidos y fallecidos" width="100%">
</p>

```
**Opciones**
1. Entrada de datos.
2. Reportes.
3. Mostrar datos.
4. Finalizar programa.
   Selección:
```

### 📊 Reportes disponibles

```
**Reportes**
1. Tasa de mortalidad del país.
2. Listado provincial de datos.
3. Provincia con menor cantidad de fallecimiento.
4. Total de fallecidos en el país.
5. Provincias con mayor cantidad de fallecidos en el primer mes.
6. Ir atrás.
   Selección:
```

---

## ⚙ Funcionalidades (Resumen)

* Registro de datos provinciales.
* Cálculo de tasa de mortalidad.
* Generación de reportes estadísticos.
* Búsquedas por clasificación.
* Comparaciones entre provincias.
* Visualización completa de datos almacenados.
* Inicialización automática para pruebas.

---

## 🎨 Versiones del Proyecto

Existen **dos versiones del programa**:

1. 🖌 **Versión con ASCII Art**

   * Incluye un dibujo en ASCII Art del logo del MINSAP en consola.
   * Utiliza colores ANSI.
   * Requiere consola configurada para soportar colores.

2. 🧩 **Versión estándar**

   * Sin pixel art.
   * Compatible con cualquier consola básica.
   * Ideal para entornos donde no se permiten colores.

---

## 🚀 Ejecución

* **Windows:** ejecuta directamente `Proyecto Final/Ejecutable/Tarea_Final.exe` (versión con ASCII Art) o `Proyecto Final (Sin dibujo ASCII)/Ejecutable/Tarea_Final.exe`.
* **Desde el código:** abre `Tarea_Final/Tarea_Final.pro` en **Qt Creator** y compila.
* Para probar los reportes sin teclear los datos de las 16 provincias, elige **1. Entrada de datos → 2. Entrada por función**.
