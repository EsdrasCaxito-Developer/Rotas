#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

typedef struct p{
	char* paragem[100];
	struct p* prox;
	struct p* ant;
}Paragem;

typedef struct r{
	char codigo[10];
	Paragem* p;
	struct r* prox;
}Rota;

Paragem* novaParagem(char* paragem, Paragem* p){
	Paragem* novo = (Paragem*) malloc(sizeof(Paragem));
	
	if(novo){
		strcpy(novo->paragem, paragem);
		novo->prox = NULL;
		novo->ant = NULL;
		
		if(p == NULL) return novo;
		
		Paragem* aux = p;
		
		while(aux->prox) aux = aux->prox;
		
		aux->prox = novo;
		novo->ant = aux;
	}
	
	return p;
}

Rota* novaRota(char* codigo, Rota* r){
	Rota* novo = (Rota*) malloc(sizeof(Rota));
	
	if(novo){
		int rs;
		char paragem[100];
		
		strcpy(novo->codigo, codigo);
		novo->p = NULL;
		
		do{
			printf("\nInforme a paragem: ")	;
			scanf("%s", paragem);
			
			novo->p = novaParagem(paragem, novo->p);
			
			printf("Deseja inserir mais [1/0]: ");
			scanf("%d", &rs);
			
		}while(rs != 0);
		
		novo->prox = NULL;
		
		if(r == NULL) return novo;
		
		Rota* aux = r;
		
		while(aux->prox) aux = aux->prox;
		
		aux->prox = novo;
	}
	
	return r;
}

void mostrarParagens(Paragem* p){
	if(p == NULL) return;
	
	printf("\n%s", p->paragem);
	mostrarParagens(p->prox);
}

void mostrarRotas(Rota* r){
	if(r == NULL) return;
	
	printf("\n%s", r->codigo);
	printf("\n");
	mostrarParagens(r->p);
	printf("\n=========================================\n");
	mostrarRotas(r->prox);
}

int main(int argc, char *argv[]) {
	
	Rota* r = NULL;
	int rs;
	char codigo[10];
	
	do{
		system("cls");
		printf("======================= ROTAS =======================\n");
		printf("=====================================================\n\n");
		printf("1 - Nova rota\n");
		printf("2 - Mostrar rotas\n");
		printf("3 - Sair\n");
		printf("=====================================================\n");
		scanf("%d", &rs);
		
		system("cls");
		switch(rs){
			case 1: 
				printf("\nInforme o codigo da rota: ");
				scanf("%s", codigo);
				r = novaRota(codigo, r);
				break;
			case 2:
				if(r) mostrarRotas(r);
				else printf("\nNao existem rotas no momento");
		}
		printf("\n");
		system("pause");
		
	}while(rs != 3);
	
	return 0;
}