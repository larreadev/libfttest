#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <bsd/string.h>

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
void test_tolower(void) {
    printf("--- Probando ft_tolower ---\n");
    // Letras mayúsculas (deben convertirse a minúsculas)
    TEST_ASSERT_FT(ft_tolower('A'), tolower('A'), "Convierte 'A' en 'a'");
    TEST_ASSERT_FT(ft_tolower('Z'), tolower('Z'), "Convierte 'Z' en 'z'");
    TEST_ASSERT_FT(ft_tolower('M'), tolower('M'), "Convierte 'M' en 'm'");

    // Letras minúsculas (deben quedarse igual)
    TEST_ASSERT_FT(ft_tolower('a'), tolower('a'), "Mantiene 'a' sin cambios");
    TEST_ASSERT_FT(ft_tolower('z'), tolower('z'), "Mantiene 'z' sin cambios");

    // Caracteres no alfabéticos y límites ASCII (deben quedarse igual)
    TEST_ASSERT_FT(ft_tolower('@'), tolower('@'), "Mantiene '@' (64, justo antes de 'A')");
    TEST_ASSERT_FT(ft_tolower('['), tolower('['), "Mantiene '[' (91, justo despues de 'Z')");
    TEST_ASSERT_FT(ft_tolower('0'), tolower('0'), "Mantiene digito '0'");
    TEST_ASSERT_FT(ft_tolower(' '), tolower(' '), "Mantiene espacio ' '");
    TEST_ASSERT_FT(ft_tolower('\n'), tolower('\n'), "Mantiene '\\n'");
    TEST_ASSERT_FT(ft_tolower(0), tolower(0), "Mantiene 0 (NUL)");
    TEST_ASSERT_FT(ft_tolower(127), tolower(127), "Mantiene 127 (DEL)");
    TEST_ASSERT_FT(ft_tolower(EOF), tolower(EOF), "Mantiene EOF (-1)");
}

void test_toupper(void) {
    printf("--- Probando ft_toupper ---\n");
    // Letras minúsculas (deben convertirse a mayúsculas)
    TEST_ASSERT_FT(ft_toupper('a'), toupper('a'), "Convierte 'a' en 'A'");
    TEST_ASSERT_FT(ft_toupper('z'), toupper('z'), "Convierte 'z' en 'Z'");
    TEST_ASSERT_FT(ft_toupper('m'), toupper('m'), "Convierte 'm' en 'M'");

    // Letras mayúsculas (deben quedarse igual)
    TEST_ASSERT_FT(ft_toupper('A'), toupper('A'), "Mantiene 'A' sin cambios");
    TEST_ASSERT_FT(ft_toupper('Z'), toupper('Z'), "Mantiene 'Z' sin cambios");

    // Caracteres no alfabéticos y límites ASCII (deben quedarse igual)
    TEST_ASSERT_FT(ft_toupper('`'), toupper('`'), "Mantiene '`' (96, justo antes de 'a')");
    TEST_ASSERT_FT(ft_toupper('{'), toupper('{'), "Mantiene '{' (123, justo despues de 'z')");
    TEST_ASSERT_FT(ft_toupper('0'), toupper('0'), "Mantiene digito '0'");
    TEST_ASSERT_FT(ft_toupper(' '), toupper(' '), "Mantiene espacio ' '");
    TEST_ASSERT_FT(ft_toupper('\n'), toupper('\n'), "Mantiene '\\n'");
    TEST_ASSERT_FT(ft_toupper(0), toupper(0), "Mantiene 0 (NUL)");
    TEST_ASSERT_FT(ft_toupper(127), toupper(127), "Mantiene 127 (DEL)");
    TEST_ASSERT_FT(ft_toupper(EOF), toupper(EOF), "Mantiene EOF (-1)");
}

void test_memset(void) {
    printf("--- Probando ft_memset ---\n");

    char buffer1[50];
    char buffer2[50];

    // Test 1: Rellenar parte de un buffer con un carácter
    bzero(buffer1, 50);
    bzero(buffer2, 50);
    ft_memset(buffer1, 'A', 10);
    memset(buffer2, 'A', 10);
    TEST_ASSERT(memcmp(buffer1, buffer2, 20) == 0, "Rellena los primeros 10 bytes con 'A'");

    // Test 2: Rellenar con '\0' (ceros)
    bzero(buffer1, 50);
    bzero(buffer2, 50);
    // Ponemos algo primero para asegurar que sobreescribe
    memset(buffer1, 'X', 20);
    memset(buffer2, 'X', 20);
    ft_memset(buffer1, '\0', 15);
    memset(buffer2, '\0', 15);
    TEST_ASSERT(memcmp(buffer1, buffer2, 20) == 0, "Rellena con bytes nulos '\\0'");

    // Test 3: Rellenar todo el buffer con un valor numérico (ej. 42 / '*')
    bzero(buffer1, 50);
    bzero(buffer2, 50);
    ft_memset(buffer1, 42, 40);
    memset(buffer2, 42, 40);
    TEST_ASSERT(memcmp(buffer1, buffer2, 50) == 0, "Rellena con valor ASCII 42 ('*')");

    // Test 4: Comprobar que devuelve el puntero original (valor de retorno de memset)
    char dest1[10];
    char dest2[10];
    TEST_ASSERT(ft_memset(dest1, 'Z', 5) == (void *)dest1, "Devuelve el puntero recibido correctamente");
}

int main(void) {
    test_letras();
    test_digitos();
    test_alnum();
    test_ascii();
    test_print();
    test_strlen();
    test_tolower();
    test_toupper();
    test_memset();
    return 0;
}
