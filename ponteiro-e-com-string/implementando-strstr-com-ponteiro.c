#include <stdio.h>
#include <string.h>

char *my_strstr(const char *haystack, const char *needle) {
    if (!*needle) return (char *)haystack;

    const char *h, *n;
    while (*haystack) {
        h = haystack;
        n = needle;
        while (*h && *n && *h == *n) {
            h++;
            n++;
        }
        if (!*n) return (char *)haystack;
        haystack++;
    }
    return NULL;
}

int main(void) {
    printf("%s\n", my_strstr("Linguagem C", "C"));
    printf("%s\n", my_strstr("Programacao em C", "em"));
    printf("%s\n", my_strstr("Teste", "XYZ"));
    return 0;
}

