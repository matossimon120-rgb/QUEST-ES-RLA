#include <stdio.h>

int main() {
    int i;
    int a = 0, b = 1, seq;

    printf("Os 20 primeiros termos da sequencia de Fibonacci:\n");

    for(i = 1; i <= 20; i++) {
        printf("%d ", a);

        seq = a + b; 
        a = b;      
        b = seq;
    }

    return 0;
}