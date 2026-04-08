# Práctica 1: comparación de algoritmos de ordenamiento
**Estudiante:** Ana Isabella Gómez García

**Fecha:** 22 de marzo de 2026

**Sistema operativo:**  Windows 10

**Compilador:** clang-tidy

**Herramientas:** Clion 2025 3.2

En este proyecto se implementan tres algoritmos de ordenamiento: quicksort, heapsort y árboles binarios; con el fin de poder ordenar alfábeticamente u dataset con 100.000 palabras.

## Contenido de la práctica

**Main.cpp:**  En este archivo se encuetra "el cerebro" de la operación; aquí encontramos la lógica de la carga de datos, la aleatorización de los datos y la medición de tiempo de cada uno de los algoritmos, a través de la librería de <chrono>. 

**Practica1.cpp:**  En esta parte está la implementación de cada uno de los algoritmos, dela siguiente manera:
  * _Quicksort:_  Utiliza la estrategia "divide y vencerás", en la que se toma un elemento cualquiera como pivote y se empiezan a ordenar de acuerdo a este, en caso de ser un elemento mayor al pivote se acomoda a la izquierda y si es menor se ubica al lado izquierdo.
  * _Heapsort:_  Se basa en una estructura de heap, donde toma un montículo máximo y empieza a realizar rotaciones hasta lograr ordenar toda la estructura.
  * _Árbol Binario:_   Para el arból binario se organiza un nodo y se empiezan a realizar rotaciones simples o compuestas para balancearlo

**Practica1.hpp:**  Se definen las funciones y la estructura del Árbol binario (AVL Tree)

## Instalación y ejecución
1. **_Clonar el repositorio:_**
    ```bash
   git clone https://github.com/Taegrito/practica1.git
2. **_Compilar:_** 
Asegúrate de tener un compilador de C++, esto es debido a que este proyecto contiene varios archivos, así que se hará mucho más fácil poder abrir el archivo
3. **_Ejecución:_**
Una vez compilado se puede correr el programa de la siguiente manera:

   - _En Windows:_ programa.exe
   - _En Linux/Mac:_ ./programa
  
 ## Explicación de los algoritmos implementados:
 ### Quicksort
Se seleciona el último elemento como pivote y se empieza a organizar de tal manera que los elementos menores se ubican a la izquierda de este y los elementos mayores se colocan al lado derecho; utilizando el método "divide y vencerás". Se incluye también una optimización para manejar la recursividad de una manera mucho más eficiente.
 ### Heapsort
En el caso del heapsort lo que se hace es visualizar el vector como un árbol binario, luego se toma un montículo (heap) máximo y empieza a extraer sistemáticamente el elemento más grande y lo ubica al final del vector.

 ### Árbol AVL
Inserta cada palabra asegurándose que la diferencia de altura entre la rama izquierda y derecha sea de máximo 1. Una vez está construido, se realiza un recorrido inOrder para tomar las palabras ya ordenadas.
 ## Conclusión de la práctica
A pesar de que normalmente el algoritmo de ordenamiento más efectivo y rápido es el Quicksort, en el caso del código que se realizó, quien mostró una mayor eficiencia fue el HeapSort con una rapidez promedio de 140 ms y el menoos eficiente el QuickSort con un promedio de 4000 ms. Esta diferencia puede ser causada, debido a que en el proceso de aleatorización las palabras quedaban casi ordenadas y en el código escogemos como pivote al útlimo elemento, por lo tanto al ser el peor caso que puede tomar, su procesamiento se deforma de (O(n)) a (O(n^2)). 
 
