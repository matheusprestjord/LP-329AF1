/**
 * @file main-team-9.c
 * @brief Programa principal.
 */

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "functions-team-9.h"
#include <string.h>

int main (int argc,char *argv[])
{ 
    if (argc == 2)
    {
        for (int i = 0; i < argc; i++)
        {
            if (strcmp(argv[i], "--help") == 0)
            {
                exibirMenuAjuda();
            }
        }
        return 1;
    }
    if (argc == 1)
    {
    //Esta variável vai ser utilizada para verificar se o utilizador já utilizou a função 3 avançada
    int foi = 0;
    //Esta variável só vai ser utilizada mais tarde para impedir o menu de aparecer antes que tenhamos tido tempo para ver o resultado da função desejada
    int esperar;
    //variável dos loops
    int i=0, k=0;
    //Vetor onde vamos guardar os números inseridos pelo utilizador
    int vetorUtilizador[12];
   //Pede números de 2 a 26 ao utilizador e continua a pedir até um valor válido ser inserido
   while(i < 12) {
        printf("Insira %dº numero entre 2 e 26: ", i+1);

        if (scanf("%d", &k) == 1 && k <= 26 && k >= 2) {
            vetorUtilizador[i] = k;
            i += 1;
        } 
        else {
            printf("O número precisa estar entre 2 e 26.\n");
            while (getchar() != '\n'); //limpa o buffer do scanf para evitar loops infinitos.
        }
   }

   //Vamos criar o menu
   int estado = 0;
   int func;
   //Menu das funções básicas
    //Esta função permite-nos voltar usando goto para o menu inicial mais tarde
    menu1:
   while(estado == 0)
   {
    //isto é o menu inicial
    printf("\n");
    printf("0. Sair do programa\n");
    printf("1. Devolução do vetor ordenado por ordem crescente dos seus valores simétricos.\n");
    printf("2. Cálculo da soma de todos os elementos no vetor.\n");
    printf("3. Cálculo do coseno (cos) da segunda metade dos elementos no vetor.\n");
    printf("4. Construção de uma matriz 12 por 12, em que cada linha é composta pelo vetor lido (primeira linha) e por permutações dos seus valores.\n");
    printf("5. Identificação do valor mais próximo de 25.\n");
    printf("6. Devolução dos valores do vetor que são divisíveis por três.\n");
    printf("7. Menu de ajuda (O que é que não percebeste? genuinamente!)\n");
    printf("10. Avançar para o menu de funções avançadas.\n");
    
        do
        {
            printf("Digita o número da funcionlaidade que desejas utilizar: ");
            scanf("%i", &func);
        }while (func != 10 && (func < 0 || func > 7));

        if (func == 0)
        {
            //Função Sair
            estado = 0;
            printf ("Status exit\n");
            return 1;
        }
        if (func == 1)
        {
            //Função 1
            ordenarEspelhar(vetorUtilizador);
        }
        else if (func == 2)
        {
            //Função 2
            somarElementos(vetorUtilizador);
        }
        else if (func == 3)
        {
            //Função 3
            cosSegundaMetade(vetorUtilizador);
        }
        else if (func == 4)
        {
            //Função 4
            matrizPermutada12(vetorUtilizador);
        }
        else if (func == 5)
        {
            //Função 5
            elementoMaisProximo25(vetorUtilizador);
        }
        else if (func == 6)
        {
            //Função 6
            elementosDivisiveis3(vetorUtilizador);
        }
        else if(func == 7)
        {
            //Página de ajuda
            exibirMenuAjuda();
        }
        else if(func == 10)
        {
            //Função que passa para o menu das funções avançadas
            estado = 1;
        }

        if (func != 10)
        { 
            do
            {
                printf("\nPressiona 0 para voltar ao menu: ");
                scanf("%i", &esperar);
            }while(esperar != 0);
            
        }
   }
   menu2:
   while(estado == 1)
   {

    printf("\n");
    printf("0. Voltar para o menu das funções básicas.\n");
    printf("1.  Leitura de um novo vetor, e devolução de um vetor que mistura metade do primeiro vetor e metade do segundo.\n");
    printf("2. Identificação de todos os números primos no vetor inicial.\n");
    printf("3. Leitura de um novo vetor 1x12, cálculo e devolução da matriz 12x12 resultante do produto do vetor inicial com o novo vetor gerado.\n");
    printf("4. Cálculo e apresentação da matriz transposta referida no ponto anterior.\n\n");
    //Esta variável vai ser usada para verificar se a função 3 avançada foi corrida

        do
        {
            printf("Digita o número da funcionalidade que desejas utilizar: ");
            scanf("%i", &func);
            printf("\n");
        }while (func < 0 || func > 4);

         if (func == 0)
        {
            //Volta para o menu das funções básicas
            estado = 0;
            goto menu1;
            
        }
        else if (func == 1)
        {
            //Função 1 avançada
           novaSegundaMetade(vetorUtilizador);
        }
        else if (func == 2)
        {
            //Função 2 avançada
            elementosPrimos(vetorUtilizador);
        }
        else if (func == 3)
        {
            //Função 3 avançada
            foi = 1;
            matrizProduto12(vetorUtilizador);
        }
        else if (func == 4)
        {
            if (foi != 1)
            {
                printf("Para utilizar esta função tem primeiro que utilizar a função 3 avançada!\n");
                int percebeste = 1;
                do
                {
                    printf("Percebeste?\n Então digita 0 para continuar: ");
                    scanf("%i", &percebeste);
                }while(percebeste != 0);
                goto menu2;
            }

            //Função 4 avançada
            matrizTransposta();
        }
        
        do
        {
            printf("\nPressiona 0 para voltar ao menu: \n");
            scanf("%i", &esperar);
        }while(esperar != 0);
    }
    }
}
