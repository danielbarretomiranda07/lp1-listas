# Slide 3 - Tipos (Respostas)

## 1.

**O que é um tipo de dados?**

É a "categoria" de um valor. Ele diz o que a variável pode guardar (número inteiro, número com vírgula, letra...) e o que se pode fazer com ela. Exemplos: `int`, `char`, `float`.

**Para que servem os tipos?**

- Para o computador saber quanto espaço guardar para cada valor.
- Para saber como entender o que foi guardado (o mesmo dado pode ser um número ou uma letra).
- Para evitar contas sem sentido, como somar um número com um texto.

## 2.

```c
#include <stdio.h>
void main (void) {
    printf("Soma = %d\n", 100-"10");
}
```

**O que espero que aconteça ao compilar? Por quê?**

Vai dar erro. `100` é um número, mas `"10"` é um texto (está entre aspas). Não dá para subtrair um texto de um número.

**Quais são os tipos dos operandos?**

- `100` é um número inteiro (`int`).
- `"10"` é um texto (em C, o tipo é `char *`).

**Mensagem de erro (no gcc) e explicação:**

```
error: invalid operands to binary - (have 'int' and 'char *')
```

Em português: "operandos inválidos para a subtração: o da esquerda é um número e o da direita é um texto". Ou seja, o C não sabe como subtrair um texto de um número.

## 3.

```c
#include <stdio.h>

int main(void) {
    signed char temps[50];
    int i, t, soma = 0, acima = 0;
    float media;

    for (i = 0; i < 50; i++) {
        scanf("%d", &t);
        temps[i] = t;
        soma = soma + temps[i];
    }

    media = soma / 50.0;

    for (i = 0; i < 50; i++) {
        if (temps[i] > media) {
            acima++;
        }
    }

    printf("Media = %.2f\n", media);
    printf("Acima da media: %d\n", acima);
    return 0;
}
```

**Como funciona:**

- `signed char` é o menor tipo que aceita números negativos. Ele guarda de -128 a 127, então cabe de -100 a 100 e ocupa pouco espaço.
- O `scanf("%d")` só funciona com `int`. Por isso lemos primeiro em `t` (que é `int`) e depois copiamos para o vetor.
- A `soma` é `int` porque a soma das 50 temperaturas pode chegar a 5000, e isso não cabe em um `char`.
- A média é dividida por `50.0` (com ponto) para o resultado vir com casas decimais.
- No segundo laço, contamos quantas temperaturas são maiores que a média.

## 4.

**Qual é a diferença entre tipagem estática e dinâmica?**

- **Estática:** o tipo de cada variável é decidido antes do programa rodar, e não muda. Se você disse que é número, sempre será número.
- **Dinâmica:** o tipo é descoberto enquanto o programa roda, e a mesma variável pode guardar um número agora e um texto depois.

**Exemplos de linguagens:**

- Estática: C, C++, Java.
- Dinâmica: Python, JavaScript, Ruby.

**Por que a estática costuma ser mais rápida?**

Porque o computador já sabe os tipos desde o começo e não precisa conferir nada na hora de executar. Na dinâmica, ele precisa conferir o tipo toda vez.

Exemplo: em C, `a + b` com números inteiros é feito direto, em um único passo. Em Python, `a + b` obriga o computador a primeiro descobrir o que são `a` e `b`, depois decidir como somar e só então calcular.