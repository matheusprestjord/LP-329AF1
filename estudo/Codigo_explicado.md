# Código explicado · LP 329AF1

Abre o ficheiro indicado ao lado deste guia. As linhas correspondem à revisão `e23a958` guardada na pasta `originais/c`.

## Ler o programa de cima para baixo

1. **`trabalho.c:7–20` — argumento de ajuda.** `argc` conta os argumentos, incluindo o nome do executável. `argv` contém o texto de cada argumento. Com `--help`, `strcmp` devolve 0 para indicar igualdade e o programa chama `HelpMenu`.
2. **`trabalho.c:27–38` — primeiro vetor.** `Nr[12]` tem posições 0 a 11. O `for` escolhe qual preencher. O `do-while` tenta novamente a mesma posição se o valor sair de 2 a 26. `&Nr[i]` dá a `scanf` o endereço onde escrever o inteiro. Falta validar se `scanf` conseguiu escrever.
3. **`trabalho.c:40–122` — menu básico.** `estado == 0` mantém o menu básico. A variável `func` identifica a operação. O `main` encaminha o vetor para `OP1` até `OP6`. A opção 7 chama a ajuda. A opção 10 muda o estado para avançado.
4. **`trabalho.c:123–187` — menu avançado.** 0 volta ao menu básico, 1 mistura dois vetores e 2 lista primos. A opção 3 calcula e guarda o produto. A opção 4 verifica a flag `foi` antes de pedir a transposta.
5. **`trabalhoGP.h:1–31` — interface.** Os protótipos dizem ao compilador que funções existem, o que recebem e o que devolvem. Por exemplo, `OP2` recebe acesso aos elementos de um vetor e devolve `void`, pois escreve o resultado diretamente. Numa assinatura C, `int original[12]` é ajustado para um ponteiro. Os ciclos garantem o respeito pelos limites.

## Ler as funções em `trabalhoGP.c`

| Onde | O que o código faz | Exemplo |
| --- | --- | --- |
| `HelpMenu`, linha 7 | Escreve a ajuda da linha de comandos. | `trabalho --help` abre a ajuda antes de pedir dados. |
| `OP1`, linha 74 | Calcula os simétricos num vetor auxiliar. O Bubble Sort compara vizinhos e troca os que estão fora de ordem. | Com `[2, 5, 3]`, calcula `[-2, -5, -3]` e ordena para `[-5, -3, -2]`. |
| `OP2`, linha 104 | Inicializa o acumulador a zero e soma um elemento por iteração. | `[2, 5, 3]` soma 10. |
| `OP3`, linha 115 | Percorre os índices 6 a 11 do original. `i - 6` mapeia esses índices para 0 a 5 no vetor de resultados. | Para `i=6`, guarda `cos(original[6])` em `coseno[0]`. |
| `OP4`, linha 132 | Rotaciona o vetor com o índice `(j + k) % 12`. `k` indica o deslocamento da linha e `j` indica a coluna. | Com `k=1` e `j=11`, lê `original[0]`. |
| `OP5`, linha 147 | Procura um candidato para o valor mais próximo de 25. A comparação implementada usa diferenças com sinal. | 25 dá 0 e 26 dá −1. Como −1 é menor, o programa atual escolhe 26. |
| `OP6`, linha 161 | Imprime valores cujo resto da divisão por 3 é zero. A flag `algum` permite mostrar uma mensagem se a lista estiver vazia. | 18 passa, 17 fica de fora. |
| `OPH`, linha 181 | Mostra a ajuda interna. | Menu básico, opção 7. |
| `OP21`, linha 210 | Lê um novo vetor. Copia as posições 0 a 5 do primeiro e 6 a 11 do segundo. | No primeiro passo, escreve `comb[0] = original[0]` e `comb[6] = Novo[6]`. |
| `OP22`, linha 238 | Testa divisores até 5, porque nenhum composto entre 2 e 26 precisa de procurar o menor divisor acima de `√26`. | 25 é divisível por 5. 23 passa os testes. O código trata à parte a coincidência com o próprio divisor, como acontece com 2. |
| `OP23`, linha 284 | O ciclo externo percorre linhas, o interno percorre colunas. Em cada célula, multiplica `original[i]` por `Novo[j]`. Guarda os valores em `matrizG`. | Para `A=[2,3]` e `B=[4,5]`, `M[1][0]=3×4=12`. |
| `OP24`, linha 313 | Lê a matriz guardada por `OP23` e troca os índices. O parâmetro `original` fica sem uso. | O 12 que estava em `M[1][0]` aparece em `T[0][1]`. |

Os vetores de três e dois números desta tabela servem para fazer a conta à mão. O programa lê 12 números em execução normal.

## Tenta reproduzir

Usa `2 3 4 5 6 9 12 17 18 23 25 26` como primeiro vetor e `2 3 4 5 6 7 8 9 10 11 12 13` como segundo.

| Escolha | Resultado esperado | Resultado verificado na versão atual |
| --- | --- | --- |
| Básico 1 | Começar em −26 e terminar em −2 | Correto |
| Básico 2 | Soma 150 | Correto |
| Básico 3 | Seis cossenos, de 12 a 26 conforme a segunda metade | Correto |
| Básico 4 | 12 linhas de 12 elementos | 11 linhas |
| Básico 5 | 25 | 26 |
| Básico 6 | 3, 6, 9, 12, 18 | Correto |
| Avançado 1 | 2, 3, 4, 5, 6, 9, 8, 9, 10, 11, 12, 13 | Correto |
| Avançado 2 | 2, 3, 5, 17, 23 | Correto |
| Avançado 3 e 4 | Com o segundo vetor indicado, `M[0][5]=14` e `T[5][0]=14` | Todos os 144 valores de cada matriz verificados |

O que podes explicar na defesa é o percurso de um dado. Começa por apontar onde entra o 25 no vetor, segue a chamada a `OP5`, calcula 0 e −1 em papel e explica por que o 26 ganha na versão atual. Depois mostra que com distância absoluta a comparação é entre 0 e 1. Esse mesmo raciocínio dá-te um teste de regressão.

