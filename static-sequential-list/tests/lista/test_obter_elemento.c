#include "../unity/unity.h"
#include "../lista.h"

Lista l;

void setUp(void)
{
    inicializar(&l);
}

void tearDown(void) {}

void test_obter_elemento_lista_vazia(void)
{
    elemento e;

    TEST_ASSERT_EQUAL_INT(0, obter_elemento(&l, 1, &e));
}

void test_obter_elemento_lista_no_primeiro_item(void)
{
    l.quantidade = 3;
    l.itens[0] = 1;
    l.itens[1] = 2;
    l.itens[2] = 4;

    elemento e;

    TEST_ASSERT_EQUAL_INT(1, obter_elemento(&l, 0, &e));
    TEST_ASSERT_EQUAL_INT(1, e);
}

void test_obter_elemento_lista_posicao_invalida(void)
{
    l.quantidade = 3;
    l.itens[0] = 1;
    l.itens[1] = 2;
    l.itens[2] = 4;

    elemento e;

    TEST_ASSERT_EQUAL_INT(0, obter_elemento(&l, -1, &e));
}

void test_obter_elemento_lista_posicao_nao_encontrada(void)
{
    l.quantidade = 3;
    l.itens[0] = 1;
    l.itens[1] = 2;
    l.itens[2] = 4;

    elemento e;

    TEST_ASSERT_EQUAL_INT(0, obter_elemento(&l, 3, &e));
}

int main(void)
{
    UNITY_BEGIN();

    RUN_TEST(test_obter_elemento_lista_vazia);
    RUN_TEST(test_obter_elemento_lista_no_primeiro_item);
    RUN_TEST(test_obter_elemento_lista_posicao_invalida);
    RUN_TEST(test_obter_elemento_lista_posicao_nao_encontrada);

    return UNITY_END();
}
