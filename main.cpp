// Creado por: Ana Isabella Gómez García
// Fecha: 22 de marzo de 2026
#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <chrono>
#include <algorithm>
#include <random>
#include "practica1.h"

using namespace std;
using namespace std::chrono;


void cargarPalabras(vector<string>& palabras, const string& dataset) {
    ifstream archivo(dataset);
    string palabra;
    if (archivo.is_open()) {
        while (archivo >> palabra) {
            palabras.push_back(palabra);
        }
        archivo.close();
    } else {
        cerr << "Error: No se puede abrir el archivo " << dataset << endl;
    }
}

int main() {
    vector<string> dataset;
    cargarPalabras(dataset, "dataset.txt");

    if (dataset.empty()) {
        cout << "Dataset vacio o no encontrado." << endl;
        return 1;
    }

    // 1. Aleatorizar las palabras
    random_device rd;
    mt19937 rng(rd());
    shuffle(dataset.begin(), dataset.end(), rng);
    cout << "--- Resultados (100,000 palabras) ---" << endl;
    cout << "------------------------------------" << endl;

    // 2. Realización del Quicksort
    vector<string> qsData = dataset;
    auto start = steady_clock::now();
    quickSort(qsData, 0, qsData.size() - 1);
    auto end = steady_clock::now();
    double tiempoQs= duration<double,milli>(end-start).count();
    cout << "QuickSort: \t" << tiempoQs << " ms" << endl;

    // 3. Realización del HeapSort
    vector<string> hsData = dataset;
    start = steady_clock::now();
    heapSort(hsData);
    end = steady_clock::now();
    double tiempoHs= duration<double,milli>(end-start).count();
    cout << "HeapSort: \t" << tiempoHs << " ms" << endl;

    // 4. Árbol AVL
    AVLTree tree;
    vector<string> avlData;
    start = steady_clock::now();
    for (const string& s : dataset) tree.root = tree.insert(tree.root, s);
    tree.inOrder(tree.root, avlData);
    end = steady_clock::now();
    double tiempoAVL = duration<double, milli>(end - start).count();
    cout << "AVL Tree: \t" << tiempoAVL << " ms" << endl;

    cout << "------------------------------------" << endl;

    return 0;
}
