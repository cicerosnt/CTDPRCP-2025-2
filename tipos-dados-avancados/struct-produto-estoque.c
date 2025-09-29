#include <stdio.h>

/*
	Crie uma struct Produto com codigo, nome e preco. 
	Preencha 2 produtos e exiba um resumo.
*/

struct Produto {
    int codigo;
    char nome[20];
    float preco;
};

int main() {
	
	int i;
	
    struct Produto produtos[2] = {
        {101, "Teclado", 150.50},
        {202, "Mouse", 80.75}
    };

    for (i = 0; i < 2; i++) {
        printf("Cod:%d - %s - R$%.2f\n", produtos[i].codigo, produtos[i].nome, produtos[i].preco);
    }
    return 0;
}

