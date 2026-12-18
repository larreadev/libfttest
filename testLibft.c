#include <stdio.h>
#include <ctype.h>
#include <string.h>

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
    TEST_ASSERT_FT(!!ft_isalpha('a'), !!isalpha('a'), "Detecta letra minuscula 'a'");
    TEST_ASSERT_FT(!!ft_isalpha('Z'), !!isalpha('Z'), "Detecta letra mayuscula 'Z'");
    TEST_ASSERT_FT(!!ft_isalpha('5'), !!isalpha('5'), "Rechaza el numero '5'");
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
void test_alnum(void) {
    printf("--- Probando ft_isalnum ---\n");
    TEST_ASSERT_FT(!!ft_isalnum('0'), !!isalnum('0'), "Detecta numero 0");
    TEST_ASSERT_FT(!!ft_isalnum('9'), !!isalnum('9'), "Detecta numero 9");
    TEST_ASSERT_FT(!!ft_isalnum(9), !!isalnum(9), "No detecta numero 9");
    TEST_ASSERT_FT(!!ft_isalnum(0), !!isalnum(0), "No detecta numero 0");
    TEST_ASSERT_FT(!!ft_isalnum(48), !!isalnum(48), "Detecta numero 0");
    TEST_ASSERT_FT(!!ft_isalnum(57), !!isalnum(57), "Detecta numero 9");
    TEST_ASSERT_FT(!!ft_isalnum('a'), !!isalnum('a'), "Detecta letra 'a'");
    TEST_ASSERT_FT(!!ft_isalnum(8), !!isalnum(8), "Rechaza ' '");
    TEST_ASSERT_FT(!!ft_isalnum('#'), !!isalnum('#'), "Rechaza caracter '#'");
}

void test_ascii(void) {
    printf("--- Probando ft_isascii ---\n");
    TEST_ASSERT_FT(!!ft_isascii(0), !!isascii(0), "Detecta 0");
    TEST_ASSERT_FT(!!ft_isascii(127), !!isascii(127), "Detecta 0");
    TEST_ASSERT_FT(!!ft_isascii(-1), !!isascii(-1), "No detecta -1");
    TEST_ASSERT_FT(!!ft_isascii(128), !!isascii(128), "No detecta 128");
    TEST_ASSERT_FT(!!ft_isascii('\n'), !!isascii('\n'), "Detecta \\n");
}

void test_print(void) {
    printf("--- Probando ft_isprint ---\n");
    TEST_ASSERT_FT(!!ft_isprint(31), !!isprint(31), "No detecta 31");
    TEST_ASSERT_FT(!!ft_isprint('\t'), !!isprint('\t'), "No detecta \\t");
    TEST_ASSERT_FT(!!ft_isprint(128), !!isprint(128), "No detecta 128");
    TEST_ASSERT_FT(!!ft_isprint(32), !!isprint(32), "Detecta 32");
    TEST_ASSERT_FT(!!ft_isprint(126), !!isprint(126), "Detecta 126");
    TEST_ASSERT_FT(!!ft_isprint(' '), !!isprint(' '), "Detecta \' \'");
    TEST_ASSERT_FT(!!ft_isprint('~'), !!isprint('~'), "Detecta \'~ \'");
}

void test_strlen(void) {
    printf("--- Probando ft_strlen ---\n");
    TEST_ASSERT_FT(!!ft_strlen("ñ"), !!strlen("ñ"), "Detecta 2 para ñ");
    TEST_ASSERT_FT(!!ft_strlen("\n\t\r\v\f"), !!strlen("\n\t\r\v\f"), "Detecta 5 para \\n\\t\\r\\v\\f");
    TEST_ASSERT_FT(!!ft_strlen("abc\0def"), !!strlen("abc\0def"), "Detecta 3 para abc\\0def");
    TEST_ASSERT_FT(!!ft_strlen("Hola mundo!"), !!strlen("Hola mundo!"), "Detecta 11 para Hola mundo!");
}

int main(void) {
    test_letras();
    test_digitos();
    test_alnum();
    test_ascii();
    test_print();
    test_strlen();
    return 0;
}

