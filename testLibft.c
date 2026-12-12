#include <stdio.h>
#include <ctype.h>

#include "../libft.h"


#define VERDE "\033[0;32m"
#define ROJO  "\033[0;31m"
#define RESET "\033[0m"

#define TEST_ASSERT(condicion, mensaje) do { \
    if (condicion) { \
        printf(VERDE "[OK]" RESET " %s\n", mensaje); \
    } else { \
        printf(ROJO "[KO]" RESET " %s (en %s:%d)\n", mensaje, __FILE__, __LINE__); \
    } \
} while (0)

#define TEST_ASSERT_FT(condicion, condicion2, mensaje) do { \
    if (condicion==condicion2) { \
        printf(VERDE "[OK]" RESET " %s\n", mensaje); \
    } else { \
        printf(ROJO "[KO]" RESET " %s (en %s:%d)\n", mensaje, __FILE__, __LINE__); \
    } \
} while (0)

void test_letras(void) {
    printf("--- Probando ft_isalpha ---\n");
    TEST_ASSERT_FT(!!ft_isalpha('a') == !!isalpha('a'), "Detecta letra minuscula 'a'");
    TEST_ASSERT_FT(!!ft_isalpha('Z') == !!isalpha('Z'), "Detecta letra mayuscula 'Z'");
    TEST_ASSERT_FT(!!ft_isalpha('5') == !!_isalpha('5'), "Rechaza el numero '5'");
}

void test_digitos(void) {
    printf("--- Probando ft_isdigit ---\n");
    TEST_ASSERT_FT(!!ft_isdigit('0'), !!isdigit('0'), "Detecta numero 0");
    TEST_ASSERT_FT(!!ft_isdigit('9'), !!isdigit('9'), "Detecta numero 9");
    TEST_ASSERT_FT(!!ft_isdigit(9), !!isdigit(9), "No detecta numero 9");
    TEST_ASSERT_FT(!!ft_isdigit(0), !!isdigit(0), "No detecta numero 0");
    TEST_ASSERT_FT(!!ft_isdigit(48), !!isdigit(48), "Detecta numero 0");
    TEST_ASSERT_FT(!!ft_isdigit(57), !!isdigit(57), "Detecta numero 9");
    TEST_ASSERT_FT(!!ft_isdigit('a'), !!isdigit('a'), "Rechaza letra 'a'");
}

int main(void) {
    test_letras();
    test_digitos();
    return 0;
}

