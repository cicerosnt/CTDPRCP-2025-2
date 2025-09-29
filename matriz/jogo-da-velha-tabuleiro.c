#include <stdio.h>

/*
	Crie um programa em C que inicializa um **tabuleiro de jogo da velha** (3x3) 
	e preencha com jogadas simuladas.  o.
*/

int main() {
 char tabuleiro[3][3] = {
     {'X', 'O', 'X'},
     {' ', 'X', ' '},
     {'O', ' ', 'O'}
 };

 printf("Estado do tabuleiro:\n");
 int i;
 for (i = 0; i < 3; i++) {
     printf(" %c | %c | %c \n", tabuleiro[i][0], tabuleiro[i][1], tabuleiro[i][2]);
     if (i != 2) printf("---|---|---\n");
 }

 return 0;
}
