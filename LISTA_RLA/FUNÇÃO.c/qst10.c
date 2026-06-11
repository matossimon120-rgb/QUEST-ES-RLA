#include <stdio.h>
int ehPar(int numero){
    if(numero%2 == 0){
        printf("O numero %d é par", numero); }
    else if(numero%2 == 1){
        printf("O numero %d é impar", numero); }
    return numero;}
int main(){
    int numero;
    printf("Digite um numero pra saber se ele é impar ou par: \n");
    scanf("%d", &numero);
    ehPar(numero);
    return 0;}
