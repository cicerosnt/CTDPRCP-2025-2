#include <stdio.h>

/*
	Crie um programa em C que receba uma variável dia (1 a 7)
	e exiba o nome do dia da semana correspondente.
	Use a estrutura switch-case. Se o número não for váli
	do (menor que 1 ou maior que 7), exiba "Dia inválido".
*/

int main() {
    int dia = 3;  // atribua o valor (1 a 7)

    switch (dia) {
        case 1: printf("Domingo\n"); break;
        case 2: printf("Segunda\n"); break;
        case 3: printf("Terca\n"); break;
        case 4: printf("Quarta\n"); break;
        case 5: printf("Quinta\n"); break;
        case 6: printf("Sexta\n"); break;
        case 7: printf("Sabado\n"); break;
        default: printf("Dia invalido\n");
    }

    return 0;
}

