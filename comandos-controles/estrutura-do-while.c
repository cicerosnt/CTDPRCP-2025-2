#include <stdio.h>

/*
	Crie um programa em C que inicialize x = 5 e diminua x de 1 em 1 
	usando do-while, exibindo os valores até que x seja maior que 0.
*/

int main() {
    int x = 5;  // valor inicial
    do {
        printf("%d ", x);
        x--;
    } while (x > 0);
    return 0;
}

