*Este proyecto ha sido creado como parte del currículo de 42 por jurdiale.*

# libft

## Descripción

**libft** es una librería en C desarrollada como primer proyecto del currículo de 42. El objetivo es reimplementar desde cero un conjunto de funciones estándar de la libc, así como añadir funciones de utilidad propias que se usarán a lo largo de todos los proyectos futuros del cursus.

Al no poder usar las funciones estándar directamente, el proyecto obliga a comprender en profundidad cómo funcionan internamente operaciones tan fundamentales como la manipulación de memoria, el recorrido de strings o la conversión de tipos.

La librería se compila como un archivo estático `libft.a` que puede enlazarse con cualquier proyecto posterior.

---

## Funciones implementadas

### Funciones de carácter

| Función | Descripción |
|---|---|
| `ft_isalpha` | Comprueba si `c` es una letra mayúscula o minúscula. Devuelve 1 si lo es, 0 si no. |
| `ft_isdigit` | Comprueba si `c` es un dígito del 0 al 9. Devuelve 1 si lo es, 0 si no. |
| `ft_isalnum` | Comprueba si `c` es alfanumérico, es decir letra o dígito. Devuelve 1 si lo es, 0 si no. |
| `ft_isascii` | Comprueba si `c` es un carácter ASCII válido, es decir un valor entre 0 y 127. Devuelve 1 si lo es, 0 si no. |
| `ft_isprint` | Comprueba si `c` es un carácter imprimible, es decir un valor entre 32 y 126 inclusive. Devuelve 1 si lo es, 0 si no. |
| `ft_toupper` | Convierte una letra minúscula a su equivalente mayúscula sumando la diferencia entre los rangos ASCII. Si `c` no es minúscula lo devuelve sin cambios. |
| `ft_tolower` | Convierte una letra mayúscula a su equivalente minúscula. Si `c` no es mayúscula lo devuelve sin cambios. |

### Funciones de memoria

| Función | Descripción |
|---|---|
| `ft_memset` | Rellena los primeros `n` bytes del área apuntada por `s` con el byte `c`. Devuelve un puntero al área rellenada. Útil para inicializar bloques de memoria a un valor concreto. |
| `ft_bzero` | Pone a cero los primeros `n` bytes del área apuntada por `s`. Equivalente a `ft_memset(s, 0, n)` pero sin valor de retorno. |
| `ft_memcpy` | Copia `n` bytes desde `src` a `dest`. No maneja solapamiento entre las dos zonas de memoria, por lo que si se solapan el comportamiento es indefinido. Más eficiente que `memmove` cuando no hay solapamiento. |
| `ft_memmove` | Copia `n` bytes de `src` a `dest` manejando correctamente el solapamiento. Si `dest > src` copia de derecha a izquierda para evitar sobrescribir datos aún no copiados. |
| `ft_memchr` | Busca la primera aparición del byte `c` en los primeros `n` bytes del área apuntada por `s`. Devuelve un puntero a esa posición o NULL si no lo encuentra. |
| `ft_memcmp` | Compara los primeros `n` bytes de dos áreas de memoria byte a byte. Devuelve 0 si son iguales, un valor positivo si el primer byte diferente de `s1` es mayor, o negativo si es menor. |
| `ft_calloc` | Reserva `count * size` bytes inicializados a cero. Protege contra overflow comprobando que `count <= SIZE_MAX / size`. Si alguno de los argumentos es 0 devuelve un puntero válido que puede pasarse a `free`. |

### Funciones de string

| Función | Descripción |
|---|---|
| `ft_strlen` | Recorre la cadena carácter a carácter hasta encontrar el terminador nulo y devuelve el número de caracteres sin contar el `\0`. |
| `ft_strlcpy` | Copia hasta `dstsize - 1` caracteres de `src` a `dst` garantizando siempre el terminador nulo. Devuelve la longitud total de `src` para detectar truncamiento. |
| `ft_strlcat` | Concatena `src` al final de `dst` sin superar `dstsize` bytes en total. Garantiza el terminador nulo y devuelve la longitud que tendría el resultado sin truncamiento. |
| `ft_strchr` | Busca la primera aparición del carácter `c` en la cadena `s`. Si `c` es `\0` devuelve un puntero al terminador nulo. Devuelve NULL si no lo encuentra. |
| `ft_strrchr` | Busca la última aparición del carácter `c` en la cadena `s`. Recorre toda la cadena guardando la última posición encontrada. Devuelve NULL si no lo encuentra. |
| `ft_strncmp` | Compara hasta `n` caracteres de `s1` y `s2` byte a byte como valores `unsigned char`. Devuelve 0 si son iguales, positivo si `s1 > s2`, negativo si `s1 < s2`. |
| `ft_strnstr` | Busca `needle` dentro de `haystack` pero solo en los primeros `len` caracteres. Si `needle` es vacío devuelve `haystack` directamente. Devuelve NULL si no lo encuentra. |
| `ft_strdup` | Duplica la cadena `src` reservando con `malloc` la memoria exacta necesaria. Devuelve un puntero a la nueva cadena o NULL si falla la reserva. |
| `ft_substr` | Extrae una subcadena de `s` desde el índice `start` con longitud máxima `len`. Si `start` supera la longitud de `s` devuelve una cadena vacía en lugar de fallar. |
| `ft_strjoin` | Concatena `s1` y `s2` en una nueva cadena reservada con `malloc`. Calcula el tamaño exacto necesario para evitar reservas innecesarias. |
| `ft_strtrim` | Elimina los caracteres del conjunto `set` al inicio y al final de `s1`. No modifica la cadena original sino que devuelve una nueva reservada con `malloc`. |
| `ft_split` | Divide la cadena `s` usando `c` como delimitador y devuelve un array de strings terminado en NULL. Cada substring se reserva independientemente con `malloc`. Si falla alguna reserva libera toda la memoria ya asignada. |

### Funciones de conversión

| Función | Descripción |
|---|---|
| `ft_atoi` | Convierte un string a entero ignorando espacios y tabulaciones iniciales. Maneja los signos `+` y `-`. No verifica overflow. |
| `ft_itoa` | Convierte un entero a string manejando negativos y el caso especial de `INT_MIN`. Calcula primero la longitud necesaria para reservar exactamente la memoria justa. |

### Funciones de aplicación funcional

| Función | Descripción |
|---|---|
| `ft_strmapi` | Aplica la función `f` a cada carácter de `s` pasándole el índice y el carácter. Devuelve una nueva cadena con los resultados reservada con `malloc`. |
| `ft_striteri` | Aplica la función `f` a cada carácter de `s` pasándole el índice y la dirección del carácter, permitiendo modificarlo en su lugar. No reserva memoria nueva. |

### Funciones de salida

| Función | Descripción |
|---|---|
| `ft_putchar_fd` | Escribe el carácter `c` en el file descriptor `fd` usando `write`. Útil para escribir en stdout (`fd=1`), stderr (`fd=2`) o cualquier archivo abierto. |
| `ft_putstr_fd` | Escribe la cadena `s` carácter a carácter en el file descriptor `fd`. Comprueba que `s` no sea NULL antes de escribir. |
| `ft_putendl_fd` | Escribe la cadena `s` seguida de un salto de línea en el file descriptor `fd`. Comprueba que `s` no sea NULL antes de escribir. |
| `ft_putnbr_fd` | Escribe el entero `n` en el file descriptor `fd`. Maneja números negativos y utiliza recursión para descomponer el número dígito a dígito. |

### Funciones bonus — listas enlazadas

| Función | Descripción |
|---|---|
| `ft_lstnew` | Crea un nuevo nodo reservando memoria con `malloc`. Inicializa `content` con el valor recibido y `next` a NULL. Devuelve NULL si falla la reserva. |
| `ft_lstadd_front` | Añade el nodo `new` al principio de la lista actualizando el puntero `next` del nuevo nodo y el puntero al inicio de la lista. |
| `ft_lstsize` | Recorre la lista nodo a nodo contando cada elemento hasta llegar a NULL. Devuelve el número total de nodos. |
| `ft_lstlast` | Recorre la lista hasta encontrar el nodo cuyo `next` es NULL y lo devuelve. Devuelve NULL si la lista está vacía. |
| `ft_lstadd_back` | Añade el nodo `new` al final de la lista usando `ft_lstlast` para encontrar el último nodo. Si la lista está vacía el nuevo nodo pasa a ser el primero. |
| `ft_lstdelone` | Libera un único nodo aplicando `del` a su contenido y luego `free` al nodo. No toca el nodo siguiente. |
| `ft_lstclear` | Libera todos los nodos de la lista usando `del` para el contenido y `free` para cada nodo. Al terminar establece el puntero a NULL para evitar punteros colgantes. |
| `ft_lstiter` | Recorre la lista nodo a nodo aplicando la función `f` al contenido de cada uno. No modifica la estructura de la lista ni reserva memoria nueva. |
| `ft_lstmap` | Itera la lista aplicando `f` a cada nodo y construye una nueva lista con los resultados. Si falla algún `malloc` durante la construcción libera toda la nueva lista con `del` antes de devolver NULL. |

---

## Instrucciones

### Requisitos

- Compilador `cc` con soporte para C99 o superior
- Sistema Unix (Linux o macOS)
- `make`

### Compilación

Clona el repositorio y ejecuta:

```bash
git clone <git@vogsphere.42malaga.com:vogsphere/intra-uuid-93d958b0-569c-4402-9de2-0f3a15b132d3-7381708-jurdiale>
cd libft
make
```

Esto genera el archivo `libft.a` en la raíz del proyecto.

### Uso en otro proyecto

Copia `libft.a` y `libft.h` a tu proyecto y compila enlazando la librería:

```bash
gcc -Wall -Wextra -Werror main.c libft.a -o programa
```

O incluyendo la ruta si está en un subdirectorio:

```bash
gcc -Wall -Wextra -Werror main.c -L./libft -lft -I./libft -o programa
```

### Reglas del Makefile

| Regla | Acción |
|---|---|
| `make` | Compila la librería y genera `libft.a` |
| `make clean` | Elimina los archivos objeto `.o` |
| `make fclean` | Elimina los `.o` y `libft.a` |
| `make re` | Recompila todo desde cero |

### Main para pruebas

`#include "libft.h"`
`#include <stdio.h>`

static void	test_char(void)
{
	printf("\n===== FUNCIONES DE CARACTER =====\n");
	printf("ft_isalpha('a'): %d (esperado: 1)\n", ft_isalpha('a'));
	printf("ft_isalpha('1'): %d (esperado: 0)\n", ft_isalpha('1'));
	printf("ft_isdigit('5'): %d (esperado: 1)\n", ft_isdigit('5'));
	printf("ft_isdigit('a'): %d (esperado: 0)\n", ft_isdigit('a'));
	printf("ft_isalnum('a'): %d (esperado: 1)\n", ft_isalnum('a'));
	printf("ft_isalnum('1'): %d (esperado: 1)\n", ft_isalnum('1'));
	printf("ft_isalnum('!'): %d (esperado: 0)\n", ft_isalnum('!'));
	printf("ft_isascii(65):  %d (esperado: 1)\n", ft_isascii(65));
	printf("ft_isascii(200): %d (esperado: 0)\n", ft_isascii(200));
	printf("ft_isprint(32):  %d (esperado: 1)\n", ft_isprint(32));
	printf("ft_isprint(31):  %d (esperado: 0)\n", ft_isprint(31));
	printf("ft_toupper('a'): %c (esperado: A)\n", ft_toupper('a'));
	printf("ft_toupper('A'): %c (esperado: A)\n", ft_toupper('A'));
	printf("ft_tolower('A'): %c (esperado: a)\n", ft_tolower('A'));
	printf("ft_tolower('a'): %c (esperado: a)\n", ft_tolower('a'));
}

static void	test_memory(void)
{
	char	buf1[20];
	char	buf2[20];
	char	src[] = "hola mundo";
	void	*result;

	printf("\n===== FUNCIONES DE MEMORIA =====\n");
	ft_memset(buf1, 'A', 5);
	buf1[5] = '\0';
	printf("ft_memset(buf, 'A', 5):     %s (esperado: AAAAA)\n", buf1);
	ft_bzero(buf1, 5);
	printf("ft_bzero(buf, 5):           %d%d%d%d%d (esperado: 00000)\n",
		buf1[0], buf1[1], buf1[2], buf1[3], buf1[4]);
	ft_memcpy(buf2, src, 10);
	buf2[10] = '\0';
	printf("ft_memcpy:                  %s (esperado: hola mundo)\n", buf2);
	ft_memmove(buf2, buf2 + 5, 5);
	buf2[5] = '\0';
	printf("ft_memmove (overlap):       %s (esperado: mundo)\n", buf2);
	result = ft_memchr("hola", 'l', 4);
	printf("ft_memchr('l' en 'hola'):   %s (esperado: la)\n", (char *)result);
	printf("ft_memcmp(\"abc\",\"abc\",3):  %d (esperado: 0)\n",
		ft_memcmp("abc", "abc", 3));
	printf("ft_memcmp(\"abc\",\"abd\",3):  %d (esperado: <0)\n",
		ft_memcmp("abc", "abd", 3));
	result = ft_calloc(5, sizeof(int));
	printf("ft_calloc(5, sizeof(int)):  %s (esperado: ptr valido)\n",
		result ? "OK" : "NULL");
	free(result);
}

static void	test_string(void)
{
	char	*tmp;
	char	dst[20];
	char	**split;
	int		i;

	printf("\n===== FUNCIONES DE STRING =====\n");
	printf("ft_strlen(\"hola\"):          %zu (esperado: 4)\n",
		ft_strlen("hola"));
	ft_strlcpy(dst, "hola mundo", 5);
	printf("ft_strlcpy(dst, \"hola mundo\", 5): %s (esperado: hola)\n", dst);
	ft_strlcpy(dst, "hola", 20);
	ft_strlcat(dst, " mundo", 20);
	printf("ft_strlcat:                 %s (esperado: hola mundo)\n", dst);
	printf("ft_strchr(\"hola\",'l'):      %s (esperado: la)\n",
		ft_strchr("hola", 'l'));
	printf("ft_strrchr(\"hola\",'l'):     %s (esperado: la)\n",
		ft_strrchr("hola", 'l'));
	printf("ft_strncmp(\"abc\",\"abc\",3):  %d (esperado: 0)\n",
		ft_strncmp("abc", "abc", 3));
	printf("ft_strncmp(\"abc\",\"abd\",3):  %d (esperado: <0)\n",
		ft_strncmp("abc", "abd", 3));
	printf("ft_strnstr(\"hola mundo\",\"mundo\",10): %s (esperado: mundo)\n",
		ft_strnstr("hola mundo", "mundo", 10));
	tmp = ft_strdup("hola");
	printf("ft_strdup(\"hola\"):          %s (esperado: hola)\n", tmp);
	free(tmp);
	tmp = ft_substr("hola mundo", 5, 5);
	printf("ft_substr(\"hola mundo\",5,5): %s (esperado: mundo)\n", tmp);
	free(tmp);
	tmp = ft_strjoin("hola ", "mundo");
	printf("ft_strjoin(\"hola \",\"mundo\"): %s (esperado: hola mundo)\n", tmp);
	free(tmp);
	tmp = ft_strtrim("***hola***", "*");
	printf("ft_strtrim(\"***hola***\",\"*\"): %s (esperado: hola)\n", tmp);
	free(tmp);
	split = ft_split("hola mundo que tal", ' ');
	printf("ft_split(\"hola mundo que tal\", ' '):\n");
	i = 0;
	while (split[i])
	{
		printf("  [%d]: %s\n", i, split[i]);
		free(split[i]);
		i++;
	}
	free(split);
}

static void	test_conversion(void)
{
	char	*tmp;

	printf("\n===== FUNCIONES DE CONVERSION =====\n");
	printf("ft_atoi(\"42\"):        %d (esperado: 42)\n", ft_atoi("42"));
	printf("ft_atoi(\"-42\"):       %d (esperado: -42)\n", ft_atoi("-42"));
	printf("ft_atoi(\"  42abc\"):   %d (esperado: 42)\n", ft_atoi("  42abc"));
	tmp = ft_itoa(42);
	printf("ft_itoa(42): %s\n", tmp);
	free(tmp);

	tmp = ft_itoa(-42);
	printf("ft_itoa(-42): %s\n", tmp);
	free(tmp);

	tmp = ft_itoa(0);
	printf("ft_itoa(0): %s\n", tmp);
	free(tmp);

	tmp = ft_itoa(-2147483648);
	printf("ft_itoa(-2147483648): %s\n", tmp);
	free(tmp);
}

static void	test_fd(void)
{
	printf("\n===== FUNCIONES DE SALIDA (fd=1) =====\n");
	printf("ft_putchar_fd: ");
	ft_putchar_fd('A', 1);
	printf(" (esperado: A)\n");
	printf("ft_putstr_fd: ");
	ft_putstr_fd("hola mundo", 1);
	printf(" (esperado: hola mundo)\n");
	printf("ft_putendl_fd: ");
	ft_putendl_fd("hola mundo", 1);
	printf("(esperado: hola mundo + newline)\n");
	printf("ft_putnbr_fd: ");
	ft_putnbr_fd(42, 1);
	printf(" (esperado: 42)\n");
	printf("ft_putnbr_fd negativo: ");
	ft_putnbr_fd(-42, 1);
	printf(" (esperado: -42)\n");
}

static char ft_toupper_map(unsigned int i, char c)
{
	(void)i;
	if (c >= 'a' && c <= 'z')
		return (c - 32);
	return (c);
}

static void ft_toupper_iter(unsigned int i, char *c)
{
	(void)i;
	if (*c >= 'a' && *c <= 'z')
		*c -= 32;
}

static void	test_functional(void)
{
	char	*result;
	char	str[] = "hola mundo";

	printf("\n===== FUNCIONES FUNCIONALES =====\n");
	result = ft_strmapi("hola", ft_toupper_map);
	printf("ft_strmapi toupper: %s (esperado: HOLA)\n", result);
	free(result);
	ft_striteri(str, ft_toupper_iter);
	printf("ft_striteri toupper: %s (esperado: HOLA MUNDO)\n", str);
}

int	main(void)
{
	test_char();
	test_memory();
	test_string();
	test_conversion();
	test_fd();
	test_functional();
	printf("\n===== FIN DE LOS TESTS =====\n");
	return (0);
}*/

---

## Recursos

### Documentación oficial

- [Manual de la libc — GNU](https://www.gnu.org/software/libc/manual/)
- [man7.org — Páginas del manual de Linux](https://man7.org/linux/man-pages/)
- [cppreference.com — Referencia de C](https://en.cppreference.com/w/c)

### Artículos y tutoriales

- [Aritmética de punteros en C — GeeksforGeeks](https://www.geeksforgeeks.org/pointer-arithmetics-in-c-with-examples/)
- [Gestión de memoria en C — cprogramming.com](https://www.cprogramming.com/tutorial/memory_debugging_parallel_random_access_machine.html)
- [Entendiendo size_t — Embedded Artistry](https://embeddedartistry.com/blog/2017/05/01/understanding-size_t/)

### Uso de inteligencia artificial

Durante el desarrollo de este proyecto se ha utilizado **Claude (Anthropic)** como herramienta de apoyo en las siguientes tareas:

- **Ayuda del Makefile** — se solicitó ayuda con  la estructura del Makefile adaptada a las normas del cursus de 42, incluyendo las reglas obligatorias `all`, `clean`, `fclean` y `re`.
- **Revisión de implementaciones** — se consultaron las implementaciones de funciones como `ft_calloc`, `ft_substr` y `ft_strjoin` para verificar la lógica, el manejo de casos límite y la conformidad con la norma de 42.
- **Ayuda del README** — se solicito ayuda para conocer las reglas de sintaxis del README y su estructura.
