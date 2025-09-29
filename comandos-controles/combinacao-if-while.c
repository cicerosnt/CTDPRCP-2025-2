#include <stdio.h>

/*
	Crie um programa em C que percorra os números de 1 a n usando while e imprima apenas os múltiplos de 3.
*/

int main() {
    int n = 10;  // atribua o valor
    int i = 1;
    while (i <= n) {
        if (i % 3 == 0) {
            printf("%d ", i);
        }
        i++;
    }
    return 0;
}

