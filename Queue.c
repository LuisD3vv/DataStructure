#include <stdio.h>
#include <stdlib.h>

#define MAX 100

struct Cola {
    int datos[MAX];
    int frente;
    int final;
};

void inicializarCola(struct Cola* q) {
    q->frente = 0;
    q->final = -1;
}

int estaVaciaCola(struct Cola* q) {
    return q->frente > q->final;
}

void encolar(struct Cola* q, int valor) {
    if (q->final < MAX - 1) {
        q->datos[++(q->final)] = valor;
    }
}

int desencolar(struct Cola* q) {
    if (!estaVaciaCola(q)) {
        return q->datos[(q->frente)++];
    }
    return -1;
}
