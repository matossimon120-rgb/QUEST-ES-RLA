#include <stdio.h>
int soma(int n1, int n2){
  
 return n1 + n2;};
int main(){
    int n1, n2; 
    
    
    printf("Digite dois numeros: \n");
    scanf("%d %d", &n1, &n2);
    printf("A soma dos numeros é: %d", soma(n1,n2));
    soma(n1 , n2);
    
    return 0;}