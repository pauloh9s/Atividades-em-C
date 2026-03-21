#include <stdio.h>

int main()
{
   // Q-1
   char nome;
   printf("digite seu nome: ");
   scanf("%s", &nome);
   printf("Ola %s! Seja Bem-Vindo(a)!", &nome);

   // Q-2
   printf("---------------------------------\n");
   int a, b, soma;

   printf("digite o primeiro numero: ");
   scanf("%d", &a);
   printf("digite o segundo numero: ");
   scanf("%d", &b);
   soma = a + b;
   printf("o resultado desses dois numeros e: %d", soma);

   //Q-3
   printf("---------------------------------\n");
   int y;
   printf("digite um numero: ");
   scanf("%d", &y);
   if ( y % 2 == 0 ) {
      printf("o numero %d e PAR", y);
   } else {
     printf("o numero %d e IMPAR", y);
   }

   //Q-4
   printf("---------------------------------\n");
    int multi, num;
   printf("Digite o numero para multiplicar: ");
   scanf("%d", &num);
   for (int i = 1; i <= 10; i++){
      multi = num * i;
      printf("%d x %d = %d\n", num, i, multi);
   }

      //Q-5
   printf("---------------------------------\n");
      int nota1, nota2, nota3, media;
      printf("Digite a primeira nota do aluno: ");
      scanf("%d", &nota1);
      printf("Digite a segunda nota do aluno: ");
      scanf("%d", &nota2);
        printf("Digite a terceira nota do aluno: ");
      scanf("%d", &nota3);
       media = (nota1 + nota2 + nota3)/3;
      printf("A media final do aluno e: %d\n", media);
      if ( media >= 7 ){
         printf ("O aluno esta APROVADO!");
      } else {
         printf ("O aluno esta REPROVADO");
      }

      //Q-6
      printf("---------------------------------\n");

      for(int i = 1; i <= 100; i++){
         printf("%d\n", i);
      }

      //Q-7
      printf("---------------------------------\n");
      int valores[5];
      int maior = 0;
      printf("Insira o primeiro numero: ");
      scanf("%d", &valores[0]);
      printf("Insira o segundo numero: ");
      scanf("%d", &valores[1]);
      printf("Insira o terceiro numero: ");
      scanf("%d", &valores[2]);
      printf("Insira o quarto numero: ");
      scanf("%d", &valores[3]);
      printf("Insira o quinto numero: ");
      scanf("%d", &valores[4]);

      for(int i = 0; i < 5; i++){
         if(valores[i] > maior){
            maior = valores[i];
         }
      }
      printf("Maior numero: %d", maior);
   return 0;
}




