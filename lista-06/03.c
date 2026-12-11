#include <stdio.h>

void printfVet(int* vet, int tam) {
    for (int i = 0; i < tam; i++) printf("%d ", *(vet+i));
    printf("\n");
}

void remover(int* vet, int I, int tam) {
    for (int i = I; i < (tam - 1); i++) {
        vet[i] = vet[i+1];
    }
    vet[tam-1] = 0;
}

void medias(int* vs, int* tam) {
    int soma = 0;
    for (int i = 0; i < *tam; i++) {
        soma += vs[i];
        if ((i + 1)%2 == 0) {
            *(vs + i) = (soma / 2);
            *(vs + i - 1) = 0;
            soma = 0;
        }
    }
    
    for (int i = (*tam)-1; i >= 0; i--) {
        if (vs[i]==0) {
            remover(vs, i, (*tam));
            *tam -= 1;
        } 
    }
}

int main() {
    int notas[12], n = 12;
    for (int i = 0; i < n; i++) {
        scanf("%d", notas + i);
    }
    
    printfVet(notas, n);
    medias(notas, &n);
    printfVet(notas, n);
}