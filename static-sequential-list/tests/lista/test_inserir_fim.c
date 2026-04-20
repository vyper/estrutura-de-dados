#include "../unity/unity.h"
#include "../lista.h"

Lista l;

void setUp(void)
{
    inicializar(&l);
}

void tearDown(void) {}

void test_inserir_fim_lista_vazia(void)
{
    elemento e = 1;

    TEST_ASSERT_EQUAL_INT(0, inserir_fim(&l, e));
    TEST_ASSERT_EQUAL_INT(1, tamanho(&l));
}

void test_inserir_fim_lista_com_um_item(void)
{
    l.quantidade = 1;

    elemento e = 20;

    TEST_ASSERT_EQUAL_INT(1, inserir_fim(&l, e));
    TEST_ASSERT_EQUAL_INT(2, tamanho(&l));
}

void test_inserir_fim_lista_cheia(void)
{
    l.quantidade = 100;

    elemento e = 20;

    TEST_ASSERT_EQUAL_INT(-1, inserir_fim(&l, e));
    TEST_ASSERT_EQUAL_INT(100, tamanho(&l));
}

int main(void)
{
    UNITY_BEGIN();

    RUN_TEST(test_inserir_fim_lista_vazia);
    RUN_TEST(test_inserir_fim_lista_com_um_item);
    RUN_TEST(test_inserir_fim_lista_cheia);

    return UNITY_END();
}
