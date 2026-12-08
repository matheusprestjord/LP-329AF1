#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "functions-team-9.h"

/**
 * @brief Lê um valor por token, aceitando espaços e mudanças de linha como separadores.
 * 
 * @param minimo 
 * @param maximo 
 * @return int 
 */
static int lerInteiro(int minimo, int maximo)
{
    for (;;)
    {
        int c;
        do
        {
            c = getchar();
        } while (c != EOF && isspace(c));
        if (c == EOF)
            return EOF;

        char token[64];
        size_t tamanho = 0;
        bool completo = true;
        do
        {
            if (tamanho < sizeof token - 1 && c != '\0')
                token[tamanho++] = (char)c;
            else
                completo = false;
            c = getchar();
        } while (c != EOF && !isspace(c));
        token[tamanho] = '\0';

        char *fim;
        long valor = strtol(token, &fim, 10);
        if (completo && fim != token && *fim == '\0' &&
            valor >= minimo && valor <= maximo)
            return (int)valor;

        printf("Entrada inválida. Introduz um inteiro entre %d e %d: ", minimo, maximo);
    }
}

/**
 * @brief 
 * 
 * @param vetor 
 * @return true 
 * @return false 
 */
static bool lerVetor(int vetor[12])
{
    printf("Insira 12 números de 2 a 26 incluindo: ");
    for (int i = 0; i < 12; i++)
    {
        int valor = lerInteiro(2, 26);
        if (valor == EOF)
            return false;
        vetor[i] = valor;
    }
    return true;
}

static void mostrarMenuBasico(void)
{
    puts("\n0. Sair do programa");
    puts("1. Ordenar os valores simétricos por ordem crescente.");
    puts("2. Calcular a soma dos elementos.");
    puts("3. Calcular o cosseno da segunda metade do vetor.");
    puts("4. Construir a matriz 12 por 12 de permutações.");
    puts("5. Identificar o valor mais próximo de 25.");
    puts("6. Listar os valores divisíveis por três.");
    puts("7. Menu de ajuda.");
    puts("10. Avançar para o menu de funções avançadas.");
}

static void mostrarMenuAvancado(void)
{
    puts("\n0. Voltar ao menu básico.");
    puts("1. Combinar o primeiro vetor com um novo vetor.");
    puts("2. Identificar os números primos no vetor inicial.");
    puts("3. Calcular a matriz 12 por 12 do produto com um novo vetor.");
    puts("4. Apresentar a transposta da matriz do produto.");
}

/**
 * @brief 
 * 
 * @param opcao 
 * @param vetor 
 * @param temProduto 
 * @return true 
 * @return false 
 */
static bool executarAvancada(int opcao, const int vetor[12], bool *temProduto)
{
    switch (opcao)
    {
        case 1:
        case 3:
        {
            int novo[12];
            if (!lerVetor(novo))
                return false;
            if (opcao == 1)
                OP21(vetor, novo);
            else
            {
                OP23(vetor, novo);
                *temProduto = true;
            }
            break;
        }
        case 2:
            OP22(vetor);
            break;
        case 4:
            if (*temProduto)
                OP24();
            else
                puts("Para utilizar esta função tem primeiro que utilizar a função 3 avançada!");
            break;
    }
    return true;
}

int main(int argc, char *argv[])
{
    if (argc == 2 && strcmp(argv[1], "--help") == 0)
    {
        HelpMenu();
        return EXIT_SUCCESS;
    }
    if (argc != 1)
    {
        fprintf(stderr, "Uso: %s [--help]\n", argv[0]);
        return EXIT_FAILURE;
    }

    int vetor[12];
    if (!lerVetor(vetor))
        return ferror(stdin) ? EXIT_FAILURE : EXIT_SUCCESS;

    bool avancado = false;
    bool temProduto = false;
    for (;;)
    {
        if (avancado)
            mostrarMenuAvancado();
        else
            mostrarMenuBasico();

        printf("Digita o número da funcionalidade que desejas utilizar: ");
        int opcao = lerInteiro(0, avancado ? 4 : 10);
        if (opcao == EOF)
            break;

        if (avancado)
        {
            if (opcao == 0)
            {
                avancado = false;
                continue;
            }
            if (!executarAvancada(opcao, vetor, &temProduto))
                break;
        }
        else
        {
            switch (opcao)
            {
                case 0:
                    return EXIT_SUCCESS;
                case 1:
                    OP1(vetor);
                    break;
                case 2:
                    OP2(vetor);
                    break;
                case 3:
                    OP3(vetor);
                    break;
                case 4:
                    OP4(vetor);
                    break;
                case 5:
                    OP5(vetor);
                    break;
                case 6:
                    OP6(vetor);
                    break;
                case 7:
                    OPH();
                    break;
                case 10:
                    avancado = true;
                    continue;
                default:
                    puts("Opção inválida. Escolhe uma opção de 0 a 7 ou a opção 10.");
                    continue;
            }
        }

        printf("\nPressiona 0 para voltar ao menu: ");
        if (lerInteiro(0, 0) == EOF)
            break;
    }
    return ferror(stdin) ? EXIT_FAILURE : EXIT_SUCCESS;
}
