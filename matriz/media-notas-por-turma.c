#include <stdio.h>
#define CLASSES 3
#define ALUNOS 3

/*
	Escreva um programa em C que armazene as notas de 3 turmas (cada uma com 3 alunos).
	O programa deve calcular e imprimir a média das notas de cada turma.
*/

int main() {
    int notas[CLASSES][ALUNOS] = {
        {7, 8, 9},   // turma 1
        {5, 6, 7},   // turma 2
        {10, 9, 8}   // turma 3
    };

	int t, i;
    for (t = 0; t < CLASSES; t++) {
        int soma = 0;
        for (i = 0; i < ALUNOS; i++) {
            soma += notas[t][i];
        }
        float media = soma / (float)ALUNOS;
        printf("Média turma %d = %.2f\n", t + 1, media);
    }

    return 0;
}

