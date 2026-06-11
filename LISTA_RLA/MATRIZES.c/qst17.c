#include <stdio.h>

int main()
{
    int i, j;
    int a[2][2], b[2][2], c[2][2];

    printf("MATRIZ A\n");
    for(i = 0; i < 2; i++){
        for(j = 0; j < 2; j++){
            printf("A[%d][%d]: ", i, j);
            scanf("%d", &a[i][j]);}}

    printf("MATRIZ B\n");
    for(i = 0; i < 2; i++){
        for(j = 0; j < 2; j++){
            printf("B[%d][%d]: ", i, j);
            scanf("%d", &b[i][j]);}}
            printf("MATRIZ C\n");
    for(i = 0; i < 2; i++){
        for(j = 0; j < 2; j++){
            c[i][j] = a[i][j] + b[i][j];  

    }}
    printf("Matriz C (A + B)\n");
    for(i = 0; i < 2; i++){
        for(j = 0; j < 2; j++){
            printf("[%d]\t", c[i][j]);
        }printf("\n");}

    return 0;
}