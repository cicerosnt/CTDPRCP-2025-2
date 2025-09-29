#include <stdio.h>

/*
	Crie uma struct Pessoa com os campos nome, idade e altura. 
	Preencha 3 pessoas e imprima os dados.
*/

struct Pessoa {
    char nome[20];
    int idade;
    float altura;
};

int main() {
	
	int i;
	
    struct Pessoa pessoas[3] = {
        {"Ana", 20, 1.65},
        {"Carlos", 25, 1.80},
        {"Beatriz", 30, 1.70}
    };

    for (i = 0; i < 3; i++) {
        printf("%s - %d anos - %.2f m\n", pessoas[i].nome, pessoas[i].idade, pessoas[i].altura);
    }
    return 0;
}

