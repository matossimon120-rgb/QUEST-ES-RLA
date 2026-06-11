#include <stdio.h>
int mat(int base, int expoente){
    int resultado = 1;
     for(int i = 0; i < expoente; i++){
         resultado = resultado * base;
         
        
     }
    
    return resultado;
}
int main(){
    int base, expoente, resultado;
    printf("Digite a base e o expoente: \n");
    scanf("%d %d", &base, &expoente);
    
    resultado = mat(base, expoente);
     printf("O resultado é: %d", resultado);
    return 0;
}