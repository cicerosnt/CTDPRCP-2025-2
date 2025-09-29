#include <stdio.h>

/*
	Crie uma struct Livro com titulo, autor e ano. 
	Preencha 2 livros e exiba os dados formatados.
	
*/

struct Livro {
    char titulo[30];
    char autor[20];
    int ano;
};

int main() {
	
	int i;
	
    struct Livro livros[2] = {
        {"O Senhor dos Aneis", "Tolkien", 1954},
        {"1984", "Orwell", 1949}
    };

    for (i = 0; i < 2; i++) {
        printf("\"%s\" - %s (%d)\n", livros[i].titulo, livros[i].autor, livros[i].ano);
    }
    return 0;
}

