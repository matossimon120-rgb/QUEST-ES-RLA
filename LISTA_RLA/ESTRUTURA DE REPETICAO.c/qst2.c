#include <stdio.h>

int main() {
    int i, num;
    printf("Digite um numero: ");
    scanf("%d", &num);
    for(i=1; i<=10; i++){
        printf("%d\n", num*i);
    }
    return 0;
}