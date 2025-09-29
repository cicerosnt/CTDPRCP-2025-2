#include <stdio.h>

/*
	Crie um programa em C que verifique se a variável idade eh
	maior ou igual a 18. Se for, exiba "Maior de idade". Caso contrário, não exiba nada.
*/

int main() {
    int idade = 20;  // atribua o valor
    if (idade >= 18) {
        printf("Maior de idade\n");
    }
    return 0;
}

