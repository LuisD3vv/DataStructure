#include <stdio.h>
#include <stdlib.h>

struct Nodo {
    int dato;
    struct Nodo* izq;
    struct Nodo* der;
};

struct Nodo* nuevoNodo(int valor) {
    struct Nodo* nodo = (struct Nodo*)malloc(sizeof(struct Nodo));
    nodo->dato = valor;
    nodo->izq = nodo->der = NULL;
    return nodo;
}

struct Nodo* insertar(struct Nodo* raiz, int valor) {
    if (raiz == NULL) return nuevoNodo(valor);

    if (valor < raiz->dato)
        raiz->izq = insertar(raiz->izq, valor);
    else
        raiz->der = insertar(raiz->der, valor);

    return raiz;
}

void inOrden(struct Nodo* raiz) {
    if (raiz != NULL) {
        inOrden(raiz->izq);
        printf("%d ", raiz->dato);
        inOrden(raiz->der);
    }
}
