/* Faça um programa que receba dois números e mostre o maior deles.
Caso eles sejam iguais, deve-se mostrar a mensagem "Os números são iguais".*/

#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
	
	int a, b;
	
	printf("Digite um numero:\n");
	scanf("%d", &a);
	
	printf("Digite mais um numero:\n");
	scanf("%d", &b);
	
	if(a > b){
		printf("Maior: %d.\n", a);
	}
	
	if(b > a){
		printf("Maior: %d.\n", b);
	}
	
	if(a == b){
		printf("Os numeros sao iguais.\n");
	}
	return 0;
}

/*
	if(a > b){
		printf("Maior: %d.\n", a);
	} else {
		if(b > a){
			printf("Maior: %d.\n", b);
		} else {
			printf("Os numeros sao iguais.\n");
		}
	}
*/
