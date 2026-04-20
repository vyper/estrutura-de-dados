#include "../unity/unity.h"
#include "../lista.h"

Lista l;

void setUp(void)
{
    inicializar(&l);
}

void tearDown(void) {}

void test_esta_cheia_recem_criada(void)
{
    TEST_ASSERT_EQUAL_INT(0, esta_cheia(&l));
}

void test_esta_cheia_quase_cheia(void)
{
    l.quantidade = MAX - 1;
    TEST_ASSERT_EQUAL_INT(0, esta_cheia(&l));
}

void test_esta_cheia_no_limite(void)
{
    l.quantidade = MAX;
    TEST_ASSERT_EQUAL_INT(1, esta_cheia(&l));
}

int main(void)
{
    UNITY_BEGIN();

    RUN_TEST(test_esta_cheia_recem_criada);
    RUN_TEST(test_esta_cheia_quase_cheia);
    RUN_TEST(test_esta_cheia_no_limite);

    return UNITY_END();
}
