#include <stdio.h>

int main()
{
    int i, num, soma = 1;
    printf("Digite o numero: ");
    scanf("%d", &num);
    for(i =num; i > 0; i--){
    
    soma = soma * i;
    
}
    printf("O fatorial de %d é: %d", num, soma);
   
   
    return 0;
}