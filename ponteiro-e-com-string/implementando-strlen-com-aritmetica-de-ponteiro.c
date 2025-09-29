#include <stdio.h>
#include <stddef.h>

size_t my_strlen(const char *s) {
    const char *p = s;
    while (*p) {
        p++;
    }
    return p - s;
}

int main(void) {
    printf("%zu\n", my_strlen("C")); 
    printf("%zu\n", my_strlen("Linguagem C")); 
    printf("%zu\n", my_strlen("")); 
    return 0;
}

