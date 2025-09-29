#include <stdio.h>
#include <ctype.h>

char *my_strupr(char *s) {
    char *p = s;
    while (*p) {
        *p = toupper(*p);
        p++;
    }
    return s;
}

int main(void) {
    char str1[] = "abc";
    char str2[] = "C e Ponteiros";
    char str3[] = "";
    printf("%s\n", my_strupr(str1));
    printf("%s\n", my_strupr(str2));
    printf("%s\n", my_strupr(str3));
    return 0;
}

