#include <stdio.h>

void compra(int* conta, int valor) {
    *conta -= valor;
}

int main(void) {
    int conta1, conta2;
    scanf("%d %d", &conta1, &conta2);

    int compras[] = {100, 50, 80, 30, 20};

    for (int i = 0; i < 5; i++) {
        if (conta1 > conta2) compra(&conta1, compras[i]);
        else compra(&conta2, compras[i]);
    }


    printf("%d, %d\n", conta1, conta2);
}