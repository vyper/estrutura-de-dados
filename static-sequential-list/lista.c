#include <stdio.h>

#include "lista.h"

void inicializar(Lista *l)
{
    l->quantidade = 0;
}

int tamanho(Lista *l)
{
    return l->quantidade;
}

int esta_cheia(Lista *l)
{
    return l->quantidade == MAX;
}

int esta_vazia(Lista *l)
{
    return l->quantidade == 0;
}

int inserir_fim(Lista *l, elemento e)
{
    int pos = l->quantidade;
    if (esta_cheia(l))
        return -1;

    l->itens[pos] = e;
    l->quantidade++;

    return pos;
}
