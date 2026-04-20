#include "../unity/unity.h"
#include "../lista.h"

Lista l;

void setUp(void)
{
    inicializar(&l);
}

void tearDown(void) {}

void test_remover_elemento_lista_vazia(void)
{
    elemento e = 1;

    TEST_ASSERT_EQUAL_INT(0, remover_elemento(&l, e));
}

void test_remover_elemento_lista_nao_encontrado(void)
{
    l.quantidade = 3;
    l.itens[0] = 1;
    l.itens[1] = 2;
    l.itens[2] = 4;

    elemento esperado[] = {1, 2, 4};
    elemento e = 5;

    TEST_ASSERT_EQUAL_INT(0, remover_elemento(&l, e));
    TEST_ASSERT_EQUAL_INT_ARRAY(esperado, l.itens, 3);
}

void test_remover_elemento_lista_no_primeiro_item(void)
{
    l.quantidade = 3;
    l.itens[0] = 1;
    l.itens[1] = 2;
    l.itens[2] = 4;

    elemento esperado[] = {2, 4};
    elemento e = 1;

    TEST_ASSERT_EQUAL_INT(1, remover_elemento(&l, e));
    TEST_ASSERT_EQUAL_INT_ARRAY(esperado, l.itens, 2);
}

void test_remover_elemento_lista_no_ultimo_item(void)
{
    l.quantidade = 3;
    l.itens[0] = 1;
    l.itens[1] = 2;
    l.itens[2] = 4;

    elemento esperado[] = {1, 2};
    elemento e = 4;

    TEST_ASSERT_EQUAL_INT(1, remover_elemento(&l, e));
    TEST_ASSERT_EQUAL_INT_ARRAY(esperado, l.itens, 2);
}

int main(void)
{
    UNITY_BEGIN();

    RUN_TEST(test_remover_elemento_lista_vazia);
    RUN_TEST(test_remover_elemento_lista_nao_encontrado);
    RUN_TEST(test_remover_elemento_lista_no_primeiro_item);
    RUN_TEST(test_remover_elemento_lista_no_ultimo_item);

    return UNITY_END();
}
