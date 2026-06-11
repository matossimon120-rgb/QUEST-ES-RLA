#include <stdio.h>

int main()
{
    int i, j, matriz[5][5], pares = 0;

    for(i = 0; i < 5; i++)
        for(j = 0; j < 5; j++){
            printf("Digite o elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);

            if(matriz[i][j] % 2 == 0){
                pares++;}}

    printf("Quantidade de numeros pares: %d\n", pares);

    return 0;
}