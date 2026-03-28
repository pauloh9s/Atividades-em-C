#include <stdio.h>

int soma(int a, int b)
{
    int resultado = a + b;
    return resultado;
}
int sub(int a, int b)
{
    int resultado = a - b;
    return resultado;
}
int multi(int a, int b)
{
    int resultado = a * b;
    return resultado;
}
int div(int a, int b)
{
    int resultado = a / b;
    return resultado;
}

int main()
{
    int cursor;
    printf("===== BEM_VINDO =====");
    printf("1 - Soma");
    printf("2 - Subtração");
    printf("3 - Multiplicação");
    printf("4 - Divisão");
    printf("=====================");
    printf("Selecione uma das opções -> ");
    scanf("%d", &cursor);
    int x, y;
    switch (cursor)
    {
    case 1:
            printf("Insira o primeiro valor: ");
            scanf("%d", &x);
            printf("Insira o segundo valor: ");
            scanf("%d", &y);
        soma(x, y);
        break;
    case 2:

        break;
    case 3:

        break;
    case 4:

        break;
    case 5:

        break;

    default:
        break;
    }
    return 0;
}