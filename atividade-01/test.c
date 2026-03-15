#include <stdio.h>

int main()
{
   // Q-1
   char nome;
   printf("digite seu nome: ");
   scanf("%s", &nome);
   printf("Ola %s! Seja Bem-Vindo(a)!", &nome);

   // Q-2
   printf("\n");
   int a, b, soma;

   printf("digite o primeiro numero: ");
   scanf("%d", &a);
   printf("digite o segundo numero: ");
   scanf("%d", &b);
   soma = a + b;
   printf("o resultado desses dois numeros e: %d", soma);

   //Q-3
   printf("\n");
   int y;
   printf("digite um numero: ");
   scanf("%d", &y);
   if ( y % 2 == 0 ) {
      printf("o numero %d e PAR", y);
   } else {
     printf("o numero %d e IMPAR", y);
   }

   //Q-4
   printf("\n");
    int multi, num;
   printf("Digite o numero para multiplicar: ");
   scanf("%d", &num);
   for (int i = 1; i <= 10; i++){
      multi = num * i;
      printf("%d x %d = %d\n", num, i, multi);
   }
   return 0;
}



