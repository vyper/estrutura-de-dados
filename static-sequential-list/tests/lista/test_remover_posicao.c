#include "../unity/unity.h"
#include "../lista.h"

Lista l;

void setUp(void)
{
    inicializar(&l);
}

void tearDown(void) {}

void test_remover_posicao_lista_vazia(void)
{
    TEST_ASSERT_EQUAL_INT(0, remover_posicao(&l, 1));
}

void test_remover_posicao_lista_quantidade_menor_que_posicao(void)
{
    l.quantidade = 1;
    l.itens[0] = 1;

    TEST_ASSERT_EQUAL_INT(0, remover_posicao(&l, 3));
}

void test_remover_posicao_lista_quantidade_igual_a_posicao(void)
{
    l.quantidade = 1;
    l.itens[0] = 1;

    TEST_ASSERT_EQUAL_INT(0, remover_posicao(&l, 1));
}

void test_remover_posicao_lista_posicao_existente(void)
{
    l.quantidade = 3;
    l.itens[0] = 1;
    l.itens[1] = 2;
    l.itens[2] = 4;

    elemento esperado[] = {1, 4};

    TEST_ASSERT_EQUAL_INT(1, remover_posicao(&l, 1));
    TEST_ASSERT_EQUAL_INT_ARRAY(esperado, l.itens, 2);
}

int main(void)
{
    UNITY_BEGIN();

    RUN_TEST(test_remover_posicao_lista_vazia);
    RUN_TEST(test_remover_posicao_lista_quantidade_menor_que_posicao);
    RUN_TEST(test_remover_posicao_lista_quantidade_igual_a_posicao);
    RUN_TEST(test_remover_posicao_lista_posicao_existente);

    return UNITY_END();
}
