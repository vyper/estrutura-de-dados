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
