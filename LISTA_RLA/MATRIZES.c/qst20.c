#include <stdio.h>

int main()
{
    int i, j, matriz[3][3], identidade = 1;

    for(i = 0; i < 3; i++)
        for(j = 0; j < 3; j++){
        printf("Digite o elemento [%d][%d]: ", i, j);
        scanf("%d", &matriz[i][j]);}

    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            if(i == j && matriz[i][j] != 1) 
                identidade = 0;

            if(i != j && matriz[i][j] != 0)  
                identidade = 0;}}

    if(identidade == 1)
        printf("E uma matriz identidade!\n");
    else{
        printf("Nao e uma matriz identidade!\n");}

    return 0;
}