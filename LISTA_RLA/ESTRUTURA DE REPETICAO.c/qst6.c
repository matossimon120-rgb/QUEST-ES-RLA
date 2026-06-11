#include <stdio.h>

int main()
{
    int i, soma = 0, qnt = 0, num ;
    float media;
    
    
        printf("Digite um numero: ");
        scanf("%d", &num);
    
    while(num != 0){
        
         soma = soma + num;
        qnt++;
        
        printf("Digite um numero: ");
        scanf("%d", &num);
    }
       media = (float)soma/qnt;
       printf("a soma é %d\n", soma);
       printf("a media é %.2f\n", media);
       printf("A quantidade de numeros é %d", qnt);
   
   
    return 0;
}