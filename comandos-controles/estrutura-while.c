#include <stdio.h>

/*
	Crie um programa em C que exiba os números pares de 2 até o valor de limite, utilizando um while.
*/

int main() {
    int limite = 10;  // atribua o valor
    int i = 2;
    while (i <= limite) {
        printf("%d ", i);
        i += 2;
    }
    return 0;
}

