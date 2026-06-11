#include <stdio.h>

int main()
{
    int i, j, matriz[4][4], soma = 0, maior = 0;

    for(i = 0; i < 4; i++){
        for(j = 0; j < 4; j++){
            printf("Digite o elemento [%d][%d]: ", i, j);
        scanf("%d", &matriz[i][j]);

        soma = soma + matriz[i][j];

        if(matriz[i][j] > maior)
            {
                maior = matriz[i][j];
            }}
    }

    printf("\nSoma de todos os elementos: %d\n", soma);
    printf("Maior valor da matriz: %d\n", maior);

    return 0;
}