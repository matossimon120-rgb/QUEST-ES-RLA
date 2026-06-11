#include <stdio.h>
int idade(int ano){
    int dia;
     dia = ano * 365;
    
    return dia;
}
int main(){
    int ano, dia;
    printf("Digite quantos anos você tem: \n");
    scanf("%d", &ano);
    
    dia = idade(ano);
    printf("Você tem %d dias de vida", dia);
    
    return 0;
}