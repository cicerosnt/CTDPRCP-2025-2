#include <stdio.h>
#include <stdlib.h>

#define MAX_ITENS 5

int itens[MAX_ITENS]; 	// vai armazenar os valores
int sequenceCode  = 0; 	// vai controlar a quantidade de itens cadastrados
int lastCode = 0; 		// vai controlar o ultimo codigo utilizado

struct Component{
	int code;
	char name[20];
	int quantity;
	float price;
};

//void addItem(Component newComponent);
//void listItem(void);
//void removeItem(void);
//void listItens(void);

void addItem(struct Component components[]){

	struct Component newComponent;
	
	if(sequenceCode > MAX_ITENS){
		printf("** Opa! A lista esta abarrotada..\n\n");
		return;
	}
	
	newComponent.code = ++sequenceCode;
	
	printf("\n\tNome: ");
	scanf("%s", newComponent.name);
	
	printf("\n\tQuantidade: ");
	scanf("%d", &newComponent.quantity);
	
	printf("\n\tPreco: ");
	scanf("%f", &newComponent.price);
	
	system("cls");
	
	printf("\n\t*** Resumo do Cadastro ***\n\n");

	printf("%-10s %-10s %-10s %-10s\n", "Codigo", "Nome", "Qtde", "Preco");
	printf("%-40s\n", "----------------------------------------");
	printf("%-10d %-10s %-10d %-10.2f\n",
       newComponent.code,
       newComponent.name,
       newComponent.quantity,
       newComponent.price);
	
	components[lastCode++] = newComponent;
	
	printf("\n** Item cadatrado com sucesso!\n\n");
}

void listItens(struct Component components[]){
	
	struct Component listComponent;
	int i;
	
	if(sequenceCode > MAX_ITENS){
		printf("** Opa! Sua lista esta vazia..\n\n");
		return;
	}
	
	printf("\nListando itens cadastrados:\n");
	printf("%-10s %-20s %-10s %-15s\n", "Codigo", "Nome", "QTDE", "Preco");
	printf("%-45s\n", "---------------------------------------------");
	
	for(i=0; i<lastCode; i++){
		listComponent = components[i];
		printf("%-10d %-20s %-10d %-15f\n",
			listComponent.code, listComponent.name, listComponent.quantity, listComponent.price);
	}
	
	printf("\n");
}

void removeItem(struct Component components[]){
	if(sequenceCode == 0){
		printf("** Opa! Sua lista esta vazia. \n\n");
		return;
	}
	
	int position;
	printf("Informe a posicao (0 - %d) do item que deseja remover: ", sequenceCode);
	scanf("%d", &position);
	
	if(position < 0 || position >= sequenceCode){
		printf("** Posicao informado eh invalida, tente novamente! \n\n");
		return;
	}
	
	int i;
	for(i=0; i<lastCode; i++){
		if(components[i].code >= position){
			components[i] = components[i+1];
		}
	}
	lastCode--;
	printf("Item: %d removido com sucesso!", position);
}

struct Component* findComponent(struct Component components[], int id){
	int i;
	for(i=0; i<sequenceCode; i++){
		if(components[i].code == id){
			return &components[i];
		}
	}
	
	return NULL;
}

void editItem(struct Component components[]){
	int code;
		
	printf("\n*** Edicao de componente.");
	printf("Informe o codigo do componente para alterar: ");
	scanf("%d", &code);
	
	struct Component* editComponent = findComponent(components, code);
	
	if(editComponent == NULL){
		printf("\n\nComponente nao localizado!\n");
		return;
	}
	
	printf("\nCoponente encontrado!\n");
	printf("%-10s %-20s %-10s %-15s\n", "Codigo", "Nome", "QTDE", "Preco");
	printf("%-45s\n", "---------------------------------------------");
	printf("%-10d %-20s %-10d %-15f\n", 
		editComponent->code,
		editComponent->name,
		editComponent->quantity,
		editComponent->price
	);
	
	printf("\nInforme os novos dados para o item.\n");
	
	printf("\tNome: ");
	scanf("%s", editComponent->name);
	
	printf("\tQuantidade ");
	scanf("%d", &editComponent->quantity);
	
	printf("\tPreco: ");
	scanf("%f", &editComponent->price);
}

void searchItem(struct Component components[]){
	int code = 0;
	
	printf("\nInforme o codigo de item que deseja buscar os dados");
	scanf("%d", &code);
}

int main() {
    int option;
    struct Component components[MAX_ITENS];
    
    do {
       	printf("\n\n============================================\n\nMenu Iterativo:\n\n");
        printf("\t1. Adicionar novo item\n");
        printf("\t2. Listar itens Cadastrados\n");
        printf("\t3. Remover um item da lista\n");
        printf("\t4. Editar um item\n");
        printf("\t5. Buscar um item\n");
        printf("\t0. Sair\n\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &option);

        switch (option) {
            case 1:
            	system("cls");
                printf("\nOpcao escolhida: 1 - Adicionar.\n\n");
                addItem(components);
                break;
            case 2:
            	system("cls");
                printf("\nOpcao escolhida: 2 - Listar\n\n");
                listItens(components);
                break;
            case 3:
            	system("cls");
                printf("Opcao escolhida: 3 - Remover\n\n");
                removeItem(components);
                break;
            case 4:
            	system("cls");
            	printf("Opcao escolhida: 4 - Editar.");
            	editItem(components);
            	break;
            case 5:
            	system("cls");
            	printf("Opcao ecolhida: %d", option);
            	searchItem(components);
            	break;
            case 0:
            	system("cls");
                printf("Nao quero mais, fui...\n\n");
                break;
            default:
            	system("cls");
                printf("Opcao invalida. Tente novamente.\n\n");
                break;
        }
    } while (option != 0);

    return 0;
}


