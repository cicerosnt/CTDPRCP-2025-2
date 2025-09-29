#include <stdio.h>

/*
	Crie uma struct Aluno com matricula, nome e nota. 
	Preencha 2 alunos e calcule a média das notas.
*/

struct Aluno {
    int matricula;
    char nome[20];
    float nota;
};

int main() {
    struct Aluno alunos[2] = {
        {1, "Mariana", 8.5},
        {2, "Joao", 6.0}
    };

    float media = (alunos[0].nota + alunos[1].nota) / 2.0;
    printf("Media das notas: %.2f\n", media);

    return 0;
}

