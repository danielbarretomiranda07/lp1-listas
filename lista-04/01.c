#include <stdio.h>

int ehPrimo(int n) {
    int qtd = 0;
    for (int i = 1; i < n; i++) if (n%i==0) qtd++;
    return (qtd==1);
}

int main(void) {
    int n;
    printf("%d\n", ehPrimo(50));
}