#include "../unity/unity.h"
#include "../lista.h"

Lista l;

void setUp(void)
{
    inicializar(&l);
}

void tearDown(void) {}

void test_inserir_posicao_lista_vazia_posicao_zero(void)
{
    elemento e = 1;
    elemento esperado[] = {e};

    TEST_ASSERT_EQUAL_INT(0, inserir_posicao(&l, e, 0));
    TEST_ASSERT_EQUAL_INT_ARRAY(esperado, l.itens, 1);
}

void test_inserir_posicao_lista_posicao_negativa(void)
{
    elemento e = 20;

    TEST_ASSERT_EQUAL_INT(-1, inserir_posicao(&l, e, -1));
    TEST_ASSERT_EQUAL_INT(0, tamanho(&l));
}

void test_inserir_posicao_lista_posicao_maior_que_quantidade(void)
{
    l.quantidade = 3;
    l.itens[0] = 1;
    l.itens[1] = 2;
    l.itens[2] = 4;

    elemento e = 20;
    elemento esperado[] = {1, 2, 4};

    TEST_ASSERT_EQUAL_INT(-1, inserir_posicao(&l, e, 5));
    TEST_ASSERT_EQUAL_INT_ARRAY(esperado, l.itens, 3);
}

void test_inserir_posicao_lista_cheia(void)
{
    elemento e = 20;

    TEST_ASSERT_EQUAL_INT(-1, inserir_posicao(&l, e, MAX+1));
    TEST_ASSERT_EQUAL_INT(0, tamanho(&l));
}

void test_inserir_posicao_lista_com_tres_no_meio(void)
{
    l.quantidade = 3;
    l.itens[0] = 1;
    l.itens[1] = 2;
    l.itens[2] = 4;

    elemento e = 3;
    elemento esperado[] = {1, 2, e, 4};

    TEST_ASSERT_EQUAL_INT(2, inserir_posicao(&l, e, 2));
    TEST_ASSERT_EQUAL_INT_ARRAY(esperado, l.itens, 4);
}

int main(void)
{
    UNITY_BEGIN();

    RUN_TEST(test_inserir_posicao_lista_vazia_posicao_zero);
    RUN_TEST(test_inserir_posicao_lista_posicao_negativa);
    RUN_TEST(test_inserir_posicao_lista_cheia);
    RUN_TEST(test_inserir_posicao_lista_com_tres_no_meio);
    RUN_TEST(test_inserir_posicao_lista_posicao_maior_que_quantidade);

    return UNITY_END();
}
