#include <stdio.h>

float media(int v[], int tamanho) {
    int soma = 0;

    for (int i = 0; i < tamanho; i++) {
        soma += v[i];
    }

    return (float) soma / tamanho;
}

int main() {
    int vetor[10];

    for (int i = 0; i < 10; i++) {
        printf("Digite o valor %d: ", i + 1);
        scanf("%d", &vetor[i]);
    }

    printf("A media dos elementos e: %.2f\n", media(vetor, 10));

    return 0;
}