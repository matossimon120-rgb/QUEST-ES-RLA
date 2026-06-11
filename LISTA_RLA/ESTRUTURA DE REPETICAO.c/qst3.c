#include <stdio.h>

int main()
{
    int i, num, soma = 0, maior = 0;
    float media;

for(i =1; i <= 10; i++){
    printf("Digite o numero %d: ", i);
    scanf("%d", &num);
    
    soma = soma + num;
    
    if(num > maior){
    maior = num;}
}

    media = soma / 10.0;
   printf("A soma dos numeros é: %d\n", soma);
   printf("A media dos numeros é: %.2f\n", media);
   printf("O maior numero é: %d\n", maior);
   
    return 0;
}