#include <stdio.h>

/*
	Crie um programa em C que verifique se o número armazenado em num é par ou ímpar.
*/

int main() {
    int num = 7;  // atribua o valor
    if (num % 2 == 0) {
        printf("Par\n");
    } else {
        printf("Impar\n");
    }
    return 0;
}
