#include <stdio.h>

#define DIAS 30
#define COLUNAS 7

/*
	Escreva um programa em C que preencha uma matriz para 
	representar um mês com 30 dias e exiba-a como um calendário.
*/

int main() {
    int dia = 1, i, j;
    for (i = 0; i < DIAS / COLUNAS + 1; i++) {
        for (j = 0; j < COLUNAS; j++) {
            if (dia <= DIAS) {
                printf("%3d", dia);
                dia++;
            }
        }
        printf("\n");
    }
    return 0;
}

