#include <stdio.h>
int fatorial(int num){
    int resultado = 1; 
    for(int i=num; i>0; i--){
        resultado = resultado * i;}
    return resultado;};
    
int main(){
    int num, resultado = 1;
    printf("Digite um numero para saber o seu fatorial: \n");
    scanf("%d", &num);
    
    resultado = fatorial(num);
    printf("O fatorial de %d é: %d", num, resultado);
    return 0;
}
