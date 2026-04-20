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

int inserir_posicao(Lista *l, elemento e, int pos)
{
    if ((pos < 0) || (esta_cheia(l)) || (pos > l->quantidade))
        return -1;

    for (int i = l->quantidade; i > pos; i--)
        l->itens[i] = l->itens[i-1];

    l->itens[pos] = e;
    l->quantidade++;

    return pos;
}

int remover_posicao(Lista *l, int pos)
{
    if ((esta_vazia(l)) || (pos >= l->quantidade))
        return 0;

    for (int i = pos; i < l->quantidade - 1; i++)
        l->itens[i] = l->itens[i+1];

    l->quantidade--;

    return 1;
}

int remover_elemento(Lista *l, elemento e)
{
    int pos = buscar(l, e);

    if (pos < 0)
        return 0;

    return remover_posicao(l, pos);
}

int buscar(Lista *l, elemento e)
{
    if (esta_vazia(l))
        return -1;

    for (int i = 0; i < l->quantidade; i++)
        if (l->itens[i] == e)
            return i;

    return -1;
}

int obter_elemento(Lista *l, int pos, elemento *e)
{
    if ((esta_vazia(l)) || (pos < 0) || (pos >= l->quantidade))
        return 0;

    *e = l->itens[pos];

    return 1;
}

void imprimir(Lista *l)
{
    for (int i = 0; i < l->quantidade; i++)
        printf("%d\t%d\n", i, l->itens[i]);
}
