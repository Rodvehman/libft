# Libft

*This project has been developed as part of the 42 curriculum by **rovehman** ([rovehman@student.42.fr](mailto:rovehman@student.42.fr)).*

---

## 📄 Description

**Libft** is the foundational project of the 42 school curriculum. Its main objective is to re-code a selection of standard C library (`libc`) functions, alongside additional utility functions for string manipulation, memory handling, and linked list management.

---

## 🛠️ Instructions & Functions

### Part 1: Libc Functions

Reimplementation of standard functions from the `libc`.

#### 1. Character Verification and Conversion
| Function | Prototype | Description |
| :--- | :--- | :--- |
| `ft_isalpha` | `int ft_isalpha(int c);` | Checks for an alphabetic character. |
| `ft_isdigit` | `int ft_isdigit(int c);` | Checks for a digit (0 through 9). |
| `ft_isalnum` | `int ft_isalnum(int c);` | Checks for an alphanumeric character. |
| `ft_isascii` | `int ft_isascii(int c);` | Checks whether a character fits into the ASCII character set. |
| `ft_isprint` | `int ft_isprint(int c);` | Checks for any printable character. |
| `ft_strlen` | `size_t ft_strlen(const char *s);` | Calculates the length of a string. |
| `ft_toupper` | `int ft_toupper(int c);` | Converts a character to uppercase. |
| `ft_tolower` | `int ft_tolower(int c);` | Converts a character to lowercase. |

#### 2. Memory and String Manipulation
| Function | Prototype | Description |
| :--- | :--- | :--- |
| `ft_memset` | `void *ft_memset(void *b, int c, size_t len);` | Fills a block of memory with a specific byte. |
| `ft_bzero` | `void ft_bzero(void *s, size_t n);` | Writes zeroes to a byte string. |
| `ft_memcpy` | `void *ft_memcpy(void *dst, const void *src, size_t n);` | Copies a memory area to another destination. |
| `ft_memmove` | `void *ft_memmove(void *dst, const void *src, size_t len);` | Copies memory area safely even if blocks overlap. |
| `ft_strlcpy` | `size_t ft_strlcpy(char *dst, const char *src, size_t dstsize);` | Size-bounded string copying with guaranteed null-termination. |
| `ft_strlcat` | `size_t ft_strlcat(char *dst, const char *src, size_t dstsize);` | Size-bounded string concatenation with safety checks. |
| `ft_strchr` | `char *ft_strchr(const char *s, int c);` | Locates the first occurrence of a character in a string. |
| `ft_strrchr` | `char *ft_strrchr(const char *s, int c);` | Locates the last occurrence of a character in a string. |
| `ft_strncmp` | `int ft_strncmp(const char *s1, const char *s2, size_t n);` | Compares two strings up to a specified number of bytes. |
| `ft_memchr` | `void *ft_memchr(const void *s, int c, size_t n);` | Locates a byte in a memory block. |
| `ft_memcmp` | `int ft_memcmp(const void *s1, const void *s2, size_t n);` | Compares two memory blocks. |
| `ft_strnstr` | `char *ft_strnstr(const char *haystack, const char *needle, size_t len);` | Locates a substring within a string, limiting the search. |
| `ft_atoi` | `int ft_atoi(const char *str);` | Converts an ASCII string to an integer, handling signs/spaces. |
| `ft_calloc` | `void *ft_calloc(size_t nmemb, size_t size);` | Allocates zero-initialized memory for an array. |
| `ft_strdup` | `char *ft_strdup(const char *s);` | Duplicates a string by allocating new memory. |

---

### Part 2: Additional Functions

Functions that are either absent from the standard library or built with an alternate approach.

| Function | Prototype | Description |
| :--- | :--- | :--- |
| `ft_substr` | `char *ft_substr(char const *s, unsigned int start, size_t len);` | Allocates and returns a substring from string `s`. |
| `ft_strjoin` | `char *ft_strjoin(char const *s1, char const *s2);` | Allocates and returns a new concatenated string from `s1` and `s2`. |
| `ft_strtrim` | `char *ft_strtrim(char const *s1, char const *set);` | Trims specified characters in `set` from start and end of `s1`. |
| `ft_split` | `char **ft_split(char const *s, char c);` | Splits string `s` into an array of strings using delimiter `c`. |
| `ft_itoa` | `char *ft_itoa(int n);` | Converts an integer value into a null-terminated string. |
| `ft_strmapi` | `char *ft_strmapi(char const *s, char (*f)(unsigned int, char));` | Applies function `f` to string `s` creating a new modified string. |
| `ft_striteri` | `void ft_striteri(char *s, void (*f)(unsigned int, char*));` | Applies function `f` to string `s` by reference to modify it in place. |
| `ft_putchar_fd` | `void ft_putchar_fd(char c, int fd);` | Outputs the character `c` to the given file descriptor. |
| `ft_putstr_fd` | `void ft_putstr_fd(char *s, int fd);` | Outputs the string `s` to the given file descriptor. |
| `ft_putendl_fd` | `void ft_putendl_fd(char *s, int fd);` | Outputs the string `s` to a file descriptor followed by a newline. |
| `ft_putnbr_fd` | `void ft_putnbr_fd(int n, int fd);` | Outputs the integer `n` to the given file descriptor. |

---

### Part 3: Bonus Functions (Linked Lists)

Functions designed to manipulate single-linked lists using the following structural setup:


| Function | Prototype | Description |
| :--- | :--- | :--- |
| `ft_lstnew` | `t_list *ft_lstnew(void *content);` | Allocates and creates a new node initialized with content. |
| `ft_lstadd_front` | `void ft_lstadd_front(t_list **lst, t_list *new);` | ,Adds a new node at the beginning of the list. |
| `ft_lstsize` | `int ft_lstsize(t_list *lst);` | Counts the total number of nodes in the list. |
| `ft_lstlast` | `t_list *ft_lstlast(t_list *lst);` | Returns the last node of the list. |
| `ft_lstadd_back` | `void ft_lstadd_back(t_list **lst, t_list *new);` | Adds a new node at the end of the list. |
| `ft_lstdelone` | `void ft_lstdelone(t_list *lst, void (*del)(void *));` | Frees a single node's content using the function del. |
| `ft_lstclear` | `void ft_lstclear(t_list **lst, void (*del)(void *));` | Deletes and frees a given node and all its successors. |
| `ft_lstiter` | `void ft_lstiter(t_list *lst, void (*f)(void *));` | Iterates through a list and applies f to each node's content. |
| `ft_lstmap` | `t_list *ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *));` | Iterates through a list, applies f, and creates a new modified list. |

📚 Resources
To build and run this library, you will need:

A Unix-based environment (Linux/macOS)

A C compiler (such as gcc or clang)

The GNU make utility

Compilation
Compile the project and generate the static library (libft.a) using the standard automation commands:

Bash
make        # Compiles object files and generates the library archive
make clean  # Removes temporary object files (.o)
make fclean # Removes object files and the libft.a target file
make re     # Recompiles the entire project from scratch
