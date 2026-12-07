#include <stdio.h>

int ehPrimo(int n) {
    int qtd = 0;
    for (int i = 1; i < n; i++) if (n%i==0) qtd++;
    return (qtd==1);
}

void todos_os_primos(int max) {
    int qtd = 0;
    printf("Primos entre 1 e %d: ", max);
    for (int i = 1; i <= max; i++) 
        if (ehPrimo(i)) {
            printf("%d ", i);    
            qtd++;
        } 
    if (qtd==0) printf("Não há primos");
    printf("\n");
}

int main(void) {
    int n;
    todos_os_primos(100);
}