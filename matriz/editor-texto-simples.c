#include <stdio.h>
#include <string.h>

#define MAX_LINHAS 100
#define MAX_COLUNAS 100

/*
	Implemente um programa em C que funcione como um editor de texto simples.
	O programa deve permitir que o usuário digite várias linhas de texto,
	armazenando cada linha em uma matriz de strings.
	A digitação deve encerrar quando o usuário pressionar ENTER sem digitar nada (linha vazia).
	Ao final, todas as linhas digitadas devem ser exibidas.
*/

int main() {
    char texto[MAX_LINHAS][MAX_COLUNAS]; // matriz para armazenar até 100 linhas de até 99 caracteres
    int i = 0, j = 0;

    printf("=== Editor de Texto Simples ===\n");
    printf("Digite suas linhas de texto (ENTER vazio para encerrar):\n\n");

    while (i < MAX_LINHAS) {
        printf("Linha %d: ", i + 1);
        fgets(texto[i], MAX_COLUNAS, stdin);

        // Remove o \n lido pelo fgets
        texto[i][strcspn(texto[i], "\n")] = '\0';

        // Se a linha for vazia, encerra
        if (strlen(texto[i]) == 0) {
            break;
        }
        i++;
    }

    printf("\n=== Texto Digitado ===\n");
    for (j = 0; j < i; j++) {
        printf("Linha %d: %s\n", j + 1, texto[j]);
    }

    return 0;
}
