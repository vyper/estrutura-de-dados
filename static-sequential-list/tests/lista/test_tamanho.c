#include "../unity/unity.h"
#include "../lista.h"

Lista l;

void setUp(void)
{
    inicializar(&l);
}

void tearDown(void) {}

void test_tamanho_lista_recem_inicializada_deve_ser_zero(void)
{
    TEST_ASSERT_EQUAL_INT(0, tamanho(&l));
}

void test_tamanho_apos_manipulacao_direta_da_quantidade(void)
{
    l.quantidade = 5;
    TEST_ASSERT_EQUAL_INT(5, tamanho(&l));
}

void test_tamanho_no_limite_maximo(void)
{
    l.quantidade = MAX;
    TEST_ASSERT_EQUAL_INT(MAX, tamanho(&l));
}

int main(void)
{
    UNITY_BEGIN();

    RUN_TEST(test_tamanho_lista_recem_inicializada_deve_ser_zero);
    RUN_TEST(test_tamanho_apos_manipulacao_direta_da_quantidade);
    RUN_TEST(test_tamanho_no_limite_maximo);

    return UNITY_END();
}
