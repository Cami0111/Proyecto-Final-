# 📖 README.md: El Valle de SANGARA: Cicatrices Iridianas

## 🏆 Proyecto Final — Programación Orientada a Objetos (POO)

![Version](https://img.shields.io/badge/version-1.4-blue)
[![License: CC BY-NC-ND 4.0](https://img-url-por-ejemplo)](https://creativecommons.org/licenses/by-nc-nd/4.0/)

---

## 📘 1. Descripción y Propósito

El proyecto **"El Valle de Sangara: Cicatrices Iridianas"** es una **simulación biológica** construida en C++ que modela un ecosistema dinámico y complejo. Su objetivo principal es aplicar y demostrar los principios fundamentales de la Programación Orientada a Objetos (POO).

* **Problema Resuelto:** Modelar la interacción, evolución y movimiento de diversas **Criaturas** en un entorno lineal (`valle`), demostrando cómo el **polimorfismo** y la **herencia** definen los comportamientos únicos de cada especie.

---

## 🌌 2. El Modelo del Valle Iridiano (Sinopsis Vívida)

El Valle Iridiano respira al ritmo de un **Pulso Vital** (los ciclos de simulación). Cada especie tiene una función y un movimiento definidos:

* **La Raíz ('R'):** La esencia de la estabilidad. Son seres inamovibles, anclados a su posición para mantener el equilibrio del valle.
* **La Chispa ('C'):** Seres rápidos, capaces de aparecer de forma impredecible en cualquier nodo libre del valle.
* **El Metamorfita ('M'):** Adaptables, que se mueven a nodos vecinos o, si están bloqueados, tienen la capacidad de **saltar** por encima de un obstáculo cercano.
* **El Albo ('A'):** Una especie que representa la **fusión evolutiva**. Hereda comportamientos de la Chispa y el Metamorfita, y tiene una pequeña probabilidad de duplicarse en el valle.

---

## 🛠️ 3. Instrucciones de Compilación y Ejecución

El proyecto utiliza **CMake** para la gestión de la compilación.

### Requisitos Previos

Necesitarás:
* Un **Compilador C++** (Compatible con C++20, como GCC o Clang).
* **CMake** (Versión 4.0 o superior).
* **Git Bash** o cualquier terminal basada en Unix/Linux/WSL para ejecutar los comandos.

### Pasos de Compilación (Usando Git Bash o Terminal)

1.  **Clonar el Repositorio** (Si aplica):
    ```bash
    git clone [URL_DEL_PROYECTO]
    cd untitled3 # O el nombre de la carpeta raíz
    ```
2.  **Preparar la Compilación (Build):**
    ```bash
    mkdir build
    cd build
    cmake .. 
    ```
3.  **Compilar el Ejecutable:**
    ```bash
    make
    ```

### Ejecución

El ejecutable se llama `untitled3`.

```bash
./untitled3
```
## 🗂️ 4. Estructura del Código Fuente

El diseño se basa en una jerarquía de clases que demuestra Herencia y Polimorfismo:

| Archivo | Clase | Principio POO Demostrado | Responsabilidad |
| :--- | :--- | :--- | :--- |
| `Criatura.h/cpp` | `Criatura` | **Polimorfismo** (Clase Abstracta) | Define la estructura base y el método `mover()` virtual puro. |
| `Raiz.h/cpp` | `Raiz` | **Herencia** | No se mueve, representa la estabilidad. |
| `Chispa.h/cpp` | `Chispa` | **Herencia Virtual** | Moverse a una posición libre aleatoria. |
| `Metamorfita.h/cpp`| `Metamorfita` | **Herencia Virtual** | Moverse o saltar a casillas cercanas. |
| `Albo.h/cpp` | `Albo` | **Herencia Múltiple** | Combina movimientos y tiene probabilidad de duplicación. |
| `main.cpp` | - | **Control de Simulación** | Gestiona la inicialización del valle (de tamaño 10) y el bucle de 5 ciclos. |

Autor: Derik Camilo Muñoz Calderón


