*Este proyecto ha sido creado como parte del currículo de 42 por mramos-r.*

# Libft

## 📌 Descripción

Libft es una librería escrita en C que reimplementa funciones estándar de la libc, junto con funciones adicionales y estructuras de datos como listas enlazadas.

El objetivo del proyecto es comprender en profundidad el funcionamiento de funciones básicas del lenguaje C, así como mejorar la gestión de memoria, el uso de punteros y la modularidad del código.

Esta librería está diseñada para ser reutilizada en futuros proyectos del cursus de 42.

---

## 📚 Descripción detallada de la librería

La librería `libft.a` contiene varias categorías de funciones:

### 🔹 Funciones de la libc (reimplementadas)

Estas funciones replican el comportamiento de funciones estándar:

* Manipulación de memoria: `ft_memset`, `ft_memcpy`, `ft_memmove`, `ft_memcmp`, `ft_memchr`
* Strings: `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`
* Clasificación de caracteres: `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`
* Conversión: `ft_atoi`
* Transformación: `ft_toupper`, `ft_tolower`
* Asignación dinámica: `ft_calloc`, `ft_strdup`

---

### 🔹 Funciones adicionales

Funciones útiles no incluidas en libc o con comportamiento extendido:

* `ft_substr` → extrae una subcadena
* `ft_strjoin` → concatena strings
* `ft_strtrim` → elimina caracteres al inicio y final
* `ft_split` → divide un string en un array
* `ft_itoa` → convierte int a string
* `ft_strmapi` → aplica función a cada carácter
* `ft_striteri` → iteración con modificación in-place

Funciones de salida a file descriptor:

* `ft_putchar_fd`
* `ft_putstr_fd`
* `ft_putendl_fd`
* `ft_putnbr_fd`

---

### 🔹 Listas enlazadas

Se implementa la estructura:

```c
typedef struct s_list
{
    void *content;
    struct s_list *next;
} t_list;
```

Funciones disponibles:

* Creación: `ft_lstnew`
* Inserción: `ft_lstadd_front`, `ft_lstadd_back`
* Acceso: `ft_lstsize`, `ft_lstlast`
* Eliminación: `ft_lstdelone`, `ft_lstclear`
* Iteración: `ft_lstiter`, `ft_lstmap`

---

## ⚙️ Instrucciones

### Compilación

```bash
make
```

Genera:

```
libft.a
```

### Reglas del Makefile

```bash
make        # Compila la librería
make clean  # Borra objetos
make fclean # Borra objetos + librería
make re     # Recompila
```

### Uso en otros proyectos

Incluye el header:

```c
#include "libft.h"
```

Compila con:

```bash
gcc main.c -L. -lft
```

---

## 🧪 Ejemplo de uso

```c
#include "libft.h"
#include <stdio.h>

int main(void)
{
    char *str = ft_strdup("Hello 42");
    printf("%s\n", str);
    free(str);
    return 0;
}
```

---

## 📖 Recursos

* Manual de C:

  ```
  man <function>
  ```
* https://man7.org/linux/man-pages/
* https://cplusplus.com/
* Documentación oficial de libc

### Uso de IA

La IA se ha utilizado exclusivamente como herramienta de apoyo para:

* Comprensión de conceptos teóricos
* Revisión de la estructura del README

No se ha utilizado para generar código del proyecto.

---

## 📝 Notas

* Todas las funciones siguen el prefijo `ft_`
* No se utilizan variables globales
* Gestión manual de memoria sin leaks
* Compilación con:

  ```
  -Wall -Wextra -Werror
  ```

---