#include <stdio.h>

int main()
{
    int i, j, matriz[3][3];

    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            printf("Digite o elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);}}

    printf("Diagonal principal:\n");
    for(i = 0; i < 3; i++){
        printf("%d\n", matriz[i][i]);} 
    return 0;
}