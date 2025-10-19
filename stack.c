#include <stdio.h>
#include <stdlib.h>

#define MAX 100
int main() {

  // Primer Estructura Pilas(Stack)
  /*
  Estas estructuras son colecciones de elementos donde
  el ultimo elemento agregado es el primero es ser
  retirado.

  politica LIFO

  Last In,First Out

  Estas estrucras nos permiten  implementar operaciones como
  push y pop, para agregar y quitar repescuavemte desde
  la parte superior de la cola.

  es una estructura qeu visualmente se ve como una pila de libros
  verticalmente o de cd. 
  */



struct Pila {
    int datos[MAX];
    int cima;
};

void inicializar(struct Pila* p) {
    p->cima = -1;
}

int estaVacia(struct Pila* p) {
    return p->cima == -1;
}

void apilar(struct Pila* p, int valor) {
    if (p->cima < MAX - 1) {
        p->datos[++(p->cima)] = valor;
    }
}

int desapilar(struct Pila* p) {
    if (!estaVacia(p)) {
        return p->datos[(p->cima)--];
    }
    return -1;
}


    return 0;
}
