// Creado por Ana Isabella Gómez García
// Fecha: 22 de marzo de 2026
#include "practica1.h"
#include <algorithm>

/* Aquí, implementamos el qquicksort: lo que hace, es tomar el último elemento  como pivote y empezar a
 reorganizar las palabras, dependiendo si son menores alafabeticamente
 */
int partition(std::vector<std::string>& arr, int low, int high) {
    std::string pivot = arr[high];
    int i = (low - 1);
    for (int j = low; j < high; j++) {
        if (arr[j] < pivot) {
            i++;
            std::swap(arr[i], arr[j]);
        }
    }
    std::swap(arr[i + 1], arr[high]);
    return (i + 1);
}

void quickSort(std::vector<std::string>& arr, int low, int high) {
    while (low < high) {
        int piv= partition(arr, low, high);
        if (piv-low<high-piv) {
            quickSort(arr, low, piv-1);
            low = piv+1;
        }else {
            quickSort(arr, piv+1, high);
            high= piv-1;
        }

    }
}

/* Heapsort: primero convierte un vector en un montículo máximo, luegoo extrae el elemento más grande de
la raíz, lo mueve y equilibra el árbol.
 */
void heapify(std::vector<std::string>& arr, int n, int i) {
    int largest = i;
    int l = 2 * i + 1;
    int r = 2 * i + 2;
    if (l < n && arr[l] > arr[largest]) largest = l;
    if (r < n && arr[r] > arr[largest]) largest = r;
    if (largest != i) {
        std::swap(arr[i], arr[largest]);
        heapify(arr, n, largest);
    }
}

void heapSort(std::vector<std::string>& arr) {
    int n = arr.size();
    for (int i = n / 2 - 1; i >= 0; i--) heapify(arr, n, i);
    for (int i = n - 1; i > 0; i--) {
        std::swap(arr[0], arr[i]);
        heapify(arr, i, 0);
    }
}

/* Árbol AVL: en esta parte, ingresamos las palabras y las mantenemos semi-ordenadas; el árbol va rotando y
esto nos garantiza que la lista no se convierta en una lista larga.
*/
int AVLTree::getHeight(Node* n) { return n ? n->height : 0; }
int AVLTree::getBalance(Node* n) { return n ? getHeight(n->left) - getHeight(n->right) : 0; }

Node* AVLTree::rightRotate(Node* y) {
    Node* x = y->left;
    Node* T2 = x->right;
    x->right = y;
    y->left = T2;
    y->height = std::max(getHeight(y->left), getHeight(y->right)) + 1;
    x->height = std::max(getHeight(x->left), getHeight(x->right)) + 1;
    return x;
}

Node* AVLTree::leftRotate(Node* x) {
    Node* y = x->right;
    Node* T2 = y->left;
    y->left = x;
    x->right = T2;
    x->height = std::max(getHeight(x->left), getHeight(x->right)) + 1;
    y->height = std::max(getHeight(y->left), getHeight(y->right)) + 1;
    return y;
}

Node* AVLTree::insert(Node* node, std::string key) {
    if (!node) return new Node(key);
    if (key < node->key) node->left = insert(node->left, key);
    else if (key > node->key) node->right = insert(node->right, key);
    else return node;

    node->height = 1 + std::max(getHeight(node->left), getHeight(node->right));
    int balance = getBalance(node);

    if (balance > 1 && key < node->left->key) return rightRotate(node);
    if (balance < -1 && key > node->right->key) return leftRotate(node);
    if (balance > 1 && key > node->left->key) {
        node->left = leftRotate(node->left);
        return rightRotate(node);
    }
    if (balance < -1 && key < node->right->key) {
        node->right = rightRotate(node->right);
        return leftRotate(node);
    }
    return node;
}

void AVLTree::inOrder(Node* root, std::vector<std::string>& sortedArr) {
    if (root) {
        inOrder(root->left, sortedArr);
        sortedArr.push_back(root->key);
        inOrder(root->right, sortedArr);
    }
}

void AVLTree::destroyTree(Node* node) {
    if (node) {
        destroyTree(node->left);
        destroyTree(node->right);
        delete node;
    }
}

AVLTree::~AVLTree() {
    destroyTree(root);
}
