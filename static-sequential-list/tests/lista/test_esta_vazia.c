#include "../unity/unity.h"
#include "../lista.h"

Lista l;

void setUp(void)
{
    inicializar(&l);
}

void tearDown(void) {}

void test_esta_vazia_recem_criada(void)
{
    TEST_ASSERT_EQUAL_INT(1, esta_vazia(&l));
}

void test_esta_vazia_com_um_elemento(void)
{
    l.quantidade = 1;
    TEST_ASSERT_EQUAL_INT(0, esta_vazia(&l));
}

void test_esta_vazia_no_limite(void)
{
    l.quantidade = MAX;
    TEST_ASSERT_EQUAL_INT(0, esta_vazia(&l));
}

int main(void)
{
    UNITY_BEGIN();

    RUN_TEST(test_esta_vazia_recem_criada);
    RUN_TEST(test_esta_vazia_com_um_elemento);
    RUN_TEST(test_esta_vazia_no_limite);

    return UNITY_END();
}
