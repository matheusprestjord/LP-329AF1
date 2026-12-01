# LP 329AF1 · Guia de entrega e defesa

**Grupo 9 · Laboratórios de Programação · UBI**  
Auditoria ao commit `e23a958` de `main`, em 1 de dezembro de 2026.

## O que entregar

| Elemento | Exigência do docente | Estado observado |
| --- | --- | --- |
| Código C | `main-team-9.c`, `functions-team-9.c`, `functions-team-9.h` e `makefile` funcional | Os nomes oficiais estão ocupados pelo protótipo. A versão completa usa `trabalho.c`, `trabalhoGP.c` e `trabalhoGP.h`. O makefile aponta para o protótipo e omite `-lm`. |
| Documentação HTML | Gerada a partir dos comentários do código. A UC ensina Doxygen. | O HTML fornecido é uma versão do relatório, com explicações e excertos. Falta a documentação gerada a partir dos fontes finais. |
| Relatório técnico | Relatório pequeno, produzido em LaTeX e entregue em PDF. | Há um PDF de 23 páginas, o fonte `.tex` original e as imagens da capa recuperadas do PDF. Atualizar os excertos e anexos a partir do código final. |
| Apresentação e defesa | Até 10 min de apresentação, seguidos de até 10 min de defesa. | Há um rascunho de ensaio. As instruções consultadas descrevem a sessão oral sem indicar a inclusão obrigatória dos slides no ZIP. |
| Submissão | Um ZIP ou equivalente, submetido no Moodle por um elemento. | Prazo de referência 13/12 às 23h55, conforme a calendarização da UC. A tarefa mostra 23h59. A defesa será na semana de 14/12. |

O Moodle atribui 25% (5 valores) ao trabalho. A página geral de propostas ainda indica 35% (7 valores). Usar a calendarização atual como referência e confirmar a ponderação por componente com o docente se necessário.

A UC exige declarar a utilização de IA e acordá-la com o docente em contexto de ensino-aprendizagem. Rever as alterações e os slides com o grupo e registar o apoio usado de forma fiel.

## A tua contribuição

Fica com a compilação, a validação e a demonstração. São três coisas que podes reproduzir e explicar pessoalmente na defesa.

1. Arquiva a versão antiga em `prototype/`. Coloca o código final nos três nomes pedidos, atualiza os `#include` e faz do executável final o alvo por omissão de `make`. No Unix, liga `-lm` depois dos objetos. Faz `make clean` duas vezes e `make` numa pasta limpa. Remove do conjunto final os objetos e executáveis gerados. O `.gitignore` só impede novas inclusões, pelo que os dois `.o` já versionados precisam de ser retirados da árvore final.
2. Corrige os três casos reproduzidos abaixo e acrescenta testes para repeti-los. Pede a um colega para rever contigo a regra de desempate do mais próximo e a leitura de números decimais.
3. Gera a documentação a partir dos comentários do código final. No Doxygen, configura `INPUT` com os três fontes, ativa `GENERATE_HTML` e confirma que o `index.html` abre localmente e apresenta as funções, parâmetros e dependências. Guarda a configuração para o grupo repetir a geração.
4. Sincroniza o PDF com a revisão final. Usa “produto externo” para a matriz. Menciona o desempate e a validação que tiverem implementado. Confirma comandos, nomes, listagens e resultados. Se reduzirem anexos, deixem o percurso de compilação e os exemplos essenciais no corpo do relatório.
5. Prepara um ZIP com os três fontes C, o `makefile`, o PDF e a pasta HTML completa. O código LaTeX é útil para o grupo regenerar o PDF. A modalidade indicada pelo docente é entrega em PDF. Extrai o ZIP noutra pasta, compila, abre o HTML sem rede e ensaia a demo. Define quem submete antes de domingo, 13/12.

## Resultados reproduzidos com GCC

```sh
gcc -std=c17 -Wall -Wextra -Wpedantic trabalho.c trabalhoGP.c -lm -o trabalho
./trabalho --help
./trabalho
```

Em PowerShell com GCC, produz `trabalho.exe` e chama `.\trabalho.exe`. O GCC reportou um parâmetro sem uso em `OP24`. A ajuda interna e a ajuda da linha de comandos aparecem. A saída normal e `--help` devolvem 1 na versão atual. O sucesso deve devolver 0.

| Área | Caso e resultado | Correção a ensaiar |
| --- | --- | --- |
| Leitura | 1 e 27 são rejeitados. Com `x` na primeira leitura, a execução ficou bloqueada no teste. | Verificar o sucesso da conversão, avançar para além da entrada inválida e tratar fim de ficheiro. Aplicar a mesma regra nos três vetores e nos menus. |
| Básico 4 | O programa escreve 11 linhas de 12 valores. | Iterar os deslocamentos de 0 a 11. Testar as dimensões e a última linha. |
| Básico 5 | Com 25 e 26 presentes, o programa devolve 26. | Começar com o primeiro elemento e comparar `abs(valor - 25)`. Com 24 e 26 sem 25, documentar o desempate. Comparação estrita conserva a primeira ocorrência. |
| Outras básicas | Simétricos, soma, seis cossenos, múltiplos de 3 e opção 7 corresponderam ao caso ensaiado. | Voltar a correr após as alterações. |
| Avançadas | Mistura e primos corretos no caso ensaiado. Validados os 144 elementos do produto e os 144 da transposta. A opção 4 é bloqueada antes da 3. | Repetir com outra matriz, e confirmar que a transposta usa o produto mais recente. |

O PDF já assinala o limite errado da matriz de permutações. Em paralelo, descreve a distância ao 25 e a validação com uma robustez que o programa ainda precisa de demonstrar. Há uma linha atípica no fim do PDF da proposta, separada dos requisitos funcionais. Confirma a sua autenticidade no enunciado original com o docente antes de a considerar parte da entrega.

## Dominar o código em três passagens

**1. Segue a execução em `trabalho.c`.** O `main` lê os argumentos. Se estiver em modo interativo, preenche `Nr[12]` e abre o menu básico. O `for` decide qual é a posição a preencher. O `do-while` tenta novamente a mesma posição se o valor estiver fora do intervalo. Na versão atual, `scanf` sem verificação pode falhar sem escrever no destino e deixar o texto inválido na entrada. Depois de uma operação, 0 confirma o regresso ao menu. No menu básico, 10 abre o avançado. No avançado, 0 volta ao básico.

**2. Localiza cada operação em `trabalhoGP.c`.** O `.h` apresenta os protótipos ao `main`. Em parâmetros de funções C, `int original[12]` é ajustado para um ponteiro. O 12 documenta a dimensão esperada e o código continua responsável pelos limites. A versão atual mantém o vetor inicial e cria resultados auxiliares.

| Menu e função | Explicação para dizer em voz alta |
| --- | --- |
| Básico 1 · OP1 | Crio uma cópia com `-original[i]`. O Bubble Sort compara vizinhos e troca quando o da esquerda é maior. `[2, 5, 3]` dá `[-5, -3, -2]`. |
| Básico 2 · OP2 | Começo com soma zero e acrescento o valor de cada posição. |
| Básico 3 · OP3 | Os 12 índices são 0 a 11. Os últimos seis vão de 6 a 11. Guardo o resultado do primeiro deles na posição 0 com `i - 6`. O cosseno recebe radianos. |
| Básico 4 · OP4 | Na linha `i` e coluna `j`, leio `original[(i+j)%12]`. Na linha zero mantenho a ordem. Quando a soma chega a 12, o resto volta a zero. |
| Básico 5 · OP5 | A distância é `abs(x - 25)`. Se encontro 25, a distância é zero. Na versão auditada, a comparação usa diferença com sinal, razão pela qual escolhe o maior inteiro. |
| Básico 6 · OP6 | Se `x % 3 == 0`, o resto é zero e escrevo o valor. A flag indica se encontrei algum. |
| Básico 7 / CLI | `OPH` abre ajuda no menu. `HelpMenu` é chamado pelo `main` com `--help`, antes de ler o vetor. |
| Avançado 1 · OP21 | O resultado usa os índices 0 a 5 do primeiro vetor e 6 a 11 do segundo. |
| Avançado 2 · OP22 | Basta testar até 5, pois a raiz de 26 fica entre 5 e 6. Se um composto tem um fator acima da sua raiz, tem outro abaixo. O código testa 2, 3, 4 e 5 e ignora a comparação do número consigo próprio. 4 é composto porque 2 o divide. |
| Avançado 3 · OP23 | Cada célula é `A[i] * B[j]`. As 12 linhas e 12 colunas dão 144 produtos. O resultado fica em `matrizG`. |
| Avançado 4 · OP24 | Cada célula da transposta recebe `matrizG[j][i]`. A flag `foi` controla se há um produto para transpor. |

**3. Constrói um exemplo à mão.** Trata `A = [2,3]` como coluna e `B = [4,5]` como linha. O produto externo tem linhas `[8,10]` e `[12,15]`. A transposta tem linhas `[8,12]` e `[10,15]`. O produto escalar de dois vetores retornaria um único valor. Para explicar a ligação entre as opções 3 e 4, localiza a declaração de `matrizG`, a escrita em `OP23` e a leitura em `OP24`.

## Ensaio e perguntas de defesa

Usa `A = 2 3 4 5 6 9 12 17 18 23 25 26` e `B = 2 3 4 5 6 7 8 9 10 11 12 13`. Apresenta a soma 150, confirma 25 após a correção e verifica a última linha de permutações `26 2 3 4 5 6 9 12 17 18 23 25`. Para a matriz do produto, verifica à mão que `M[0][1] = 6` e `M[1][0] = 6`. Usa ainda `M[0][5] = 14` e `M[5][0] = 18` para mostrar que a transposição move efetivamente os valores.

- **Como sabes que o índice da permutação cabe no vetor?** O resto de um inteiro não negativo por 12 está entre 0 e 11.
- **Por que começar pela segunda metade no índice 6?** Há seis posições na primeira metade, numeradas de 0 a 5.
- **Por que basta verificar divisores até à raiz?** Se ambos os fatores fossem maiores do que a raiz, o produto excederia o próprio número.
- **Por que ligar `-lm`?** No Unix, o cabeçalho declara `cos` e a biblioteca matemática fornece a implementação durante a ligação.
- **Que parte fizeste?** Depois de fazeres o teu trabalho, mostra o commit e um teste teu. Explica o problema observado, a alteração que consegues justificar e como comprovaste o resultado.

### Fontes

- [Instruções gerais da proposta](https://di.ubi.pt/~tsimoes/resources/14361/tw/)
- [Calendarização e regras da UC](https://moodle.ubi.pt/course/view.php?id=28474)
- [Ponto de submissão](https://moodle.ubi.pt/mod/assign/view.php?id=440242)
- [Revisão do código auditada](https://github.com/DuperKnight/LP-329AF1-TP1/tree/e23a9586ef9547313e6fa44116be7b6a50739967)

