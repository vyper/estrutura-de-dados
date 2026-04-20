#include <stdio.h>

#include "lista.h"

int main() {
    Lista l;
    l.quantidade = 3;
    l.itens[0] = 10;
    l.itens[1] = 20;
    l.itens[2] = 30;

    imprimir(&l);

    printf("----\n\n");
    printf("tamanho: %d\n", tamanho(&l));
}
