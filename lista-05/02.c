#include <stdio.h>

void compra(int* conta, int valor) {
    *conta -= valor;
}

int main(void) {
    int conta1, conta2;
    scanf("%d %d", &conta1, &conta2);

    if (conta1 > conta2) compra(&conta1, 500);
    else compra(&conta2, 500);

    printf("%d, %d\n", conta1, conta2);
}