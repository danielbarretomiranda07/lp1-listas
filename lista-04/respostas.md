# Lista 4 - Respostas 

## Questão 1

```c
int ehPrimo(int n) {
    int qtd = 0;
    for (int i = 1; i < n; i++) if (n%i==0) qtd++;
    return (qtd==1);
}
```

## Questão 2

```c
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
```