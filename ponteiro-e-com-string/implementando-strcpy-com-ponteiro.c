#include <stdio.h>

char *my_strcpy(char *dest, const char *src) {
    char *p = dest;
    while ((*p++ = *src++));
    return dest;
}

int main(void) {
    char destino[50];
    printf("%s\n", my_strcpy(destino, "Teste"));
    printf("%s\n", my_strcpy(destino, "C e Ponteiros"));
    printf("%s\n", my_strcpy(destino, ""));
    return 0;
}

