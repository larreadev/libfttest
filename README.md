# 🧪 Libft Tester

En proceso de desarrollo

Suite de pruebas unitarias ligera y sin dependencias externas diseñada para validar las funciones de **Libft** comparando directamente su comportamiento contra la biblioteca estándar de C (`libc`).

## ✨ Características
- **Comparación directa:** Verifica cada caso ejecutando tu función (`ft_*`) frente a la original (`libc`).
- **Salida visual:** Muestra resultados claros con código de colores (`[OK]` en verde, `[KO]` en rojo) e indica el archivo y la línea exacta en caso de fallo.
- **Cero dependencias:** Escrito en C puro usando macros propias (`TEST_ASSERT` y `TEST_ASSERT_FT`).

## 📋 Funciones cubiertas actualmente
- `ft_isalpha`
- `ft_isdigit`
- `ft_isalnum`
- `ft_isascii`
- `ft_isprint`
- `ft_strlen`
- `ft_tolower`
- `ft_toupper`

## 📂 Estructura recomendada del proyecto
El tester asume que se encuentra dentro de un subdirectorio en la raíz de tu `libft` (por la ruta `#include "../libft.h"`):

```text
libft/
├── libft.h
├── libft.a
├── Makefile
├── ft_*.c
└── tests/
    ├── README.md
    └── testLibft.c        <-- Código del tester
```

## 🚀 Instalación y uso

1. **Crea la carpeta de tests** dentro de tu proyecto `libft` y guarda el código en `tests/main.c`:
   ```bash
   mkdir -p tests
   ```

2. **Compila tu librería `libft.a`:**
   ```bash
   make
   ```

3. **Compila y ejecuta el tester** enlazando tu librería:
   ```bash
   cc -Wall -Wextra -Werror tests/main.c libft.a -o tester && ./tester
   ```

4. **Limpieza:**
   ```bash
   rm -f tester
   ```

## 🛠️ Cómo añadir nuevos tests
Puedes crear nuevas funciones de prueba usando las macros disponibles:
- `TEST_ASSERT(condicion, "mensaje")`: Comprueba si una expresión es verdadera.
- `TEST_ASSERT_FT(resultado_ft, resultado_libc, "mensaje")`: Compara que ambos resultados sean idénticos.
  
