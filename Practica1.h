// Ana Isabella Gómez García
// Fecha: 22 de marzo de 2026
#ifndef INC_2026_10_PRACTICA1_H
#define INC_2026_10_PRACTICA1_H

#include <vector>
#include <string>

/* En esta parte del código tenemos los algoritmos de oredenamiento, que nos permitiran ordenar las palabras
 * en orden alfábetico
*/
void quickSort(std::vector<std::string>& arr, int low, int high);
void heapSort(std::vector<std::string>& arr);

/* Acá, definimos la estructura del árbol AVL
 */
struct Node {
    std::string key;
    Node *left, *right;
    int height;
    Node(std::string k) : key(k), left(nullptr), right(nullptr), height(1) {}
};

class AVLTree {
private:
    int getHeight(Node* n);
    int getBalance(Node* n);
    Node* rightRotate(Node* y);
    Node* leftRotate(Node* x);
    void destroyTree(Node* node); // Liberación de memoria

public:
    Node* root = nullptr;
    AVLTree() : root(nullptr) {}
    ~AVLTree(); // Destructor para evitar fugas de memoria

    Node* insert(Node* node, std::string key);
    void inOrder(Node* root, std::vector<std::string>& sortedArr);
};

#endif