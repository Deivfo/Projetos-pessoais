#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
  int opcao;
  int numeroSecreto, palpite;

//Exibição das 3 opções do jogo 

  printf("Menu Principal\n");
  printf("1. Iniciar Jogo\n");
  printf("2. Ver Regras\n");
  printf("3. Sair\n");
  printf("Escolha uma opção: \n");
  scanf("%d", &opcao); //Aqui o usuário escolhe qual das opções do menú que são 3.

  switch (opcao) {
    case 1:
      srand(time(0)); // inicializa um gerador de numeros baseados no horário atual.
      numeroSecreto = rand() % 10 + 1; // gera um número entre 1 a 10. aqui poderiam ser mais...
      printf("Adivinhe o número (entre 1 e 10): \n");
      scanf("%d", &palpite); //Aqui o usuário escolhe o número que seria para seu palpite

      if (palpite == numeroSecreto) {  //lógica de acerto ou erro do palpite.
        printf("Parabéns! Você acertou!\n");
      } else {
        printf("Você errou. O número era %d.\n", numeroSecreto);
      }
      break;
    case 2:
      printf("Regras do Jogo:\n"); 
      printf("1. Escolha uma opção no menu.\n");
      printf("2. Se você escolher 'Iniciar Jogo', adivinhe o número secreto.\n");
      printf("3. O jogo termina quando você escolhe 'Sair'.\n");
      break;
    case 3:
      printf("Saindo...\n");
      break;
    default:
      printf("Opção inválida. Tente novamente.\n"); //Tratamento de erro caso seja escolhida a numeração do menu errada.
  }

  return 0;
}
