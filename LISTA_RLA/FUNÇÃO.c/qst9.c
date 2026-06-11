#include <stdio.h>
int maiorNumero(int n1, int n2, int n3){
    if(n1 > n2 && n1 > n3){
        printf("O maior numero é: %d", n1); }
    else if(n2 > n1 && n2 > n3){
        printf("O maior numero é: %d", n2);}
    else if(n3 > n2 && n3 > n1){
        printf("O maior numero é: %d", n3);}
    
    return n1, n2, n3;};
int main(){
    int n1, n2, n3;
    printf("Digite 3 numeros: \n");
    scanf("%d\n %d\n %d", &n1, &n2, &n3);
    
    maiorNumero(n1,n2,n3);
    return 0;}