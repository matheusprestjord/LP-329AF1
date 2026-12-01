# Laboratórios de Programação · Grupo 9 · 329AF1

O programa lê 12 inteiros entre 2 e 26 e apresenta um menu de cálculos sobre o vetor. O menu básico inclui soma, cossenos, ordenação dos simétricos, permutações e filtros. O avançado acrescenta combinação de vetores, primalidade, produto externo e transposição.

## Onde está cada ficheiro

| Pasta | Conteúdo |
| --- | --- |
| [originais/c](originais/c) | Versão com os menus completos. Abre primeiro [trabalho.c](originais/c/trabalho.c). As operações estão em [trabalhoGP.c](originais/c/trabalhoGP.c) e os protótipos em [trabalhoGP.h](originais/c/trabalhoGP.h). |
| [originais/prototipo](originais/prototipo) | Código anterior e o `makefile` original. Está separado da versão com os menus completos. |
| [originais/enunciado](originais/enunciado) | PDF da proposta do grupo. |
| [originais/html](originais/html/html.html) | HTML fornecido pelo grupo, para abrir diretamente no navegador. |
| [originais/relatorio](originais/relatorio/oficial.pdf) | PDF do relatório e [fonte LaTeX original](originais/relatorio/oficial.tex). As duas imagens necessárias à capa foram recuperadas do PDF e guardadas com os nomes que o fonte espera. |
| [estudo](estudo) | Guia de entrega, comentários de leitura do C e slides editáveis de ensaio. |

Os sete ficheiros de código e compilação são cópias byte a byte da [revisão e23a958 no GitHub](https://github.com/DuperKnight/LP-329AF1-TP1/tree/e23a9586ef9547313e6fa44116be7b6a50739967). Os dois PDFs e o HTML são cópias dos ficheiros descarregados. Os comentários adicionais estão em [Código explicado](estudo/Codigo_explicado.md).

## Correr a versão atual

A partir da raiz desta pasta, no PowerShell com GCC:

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic originais/c/trabalho.c originais/c/trabalhoGP.c -lm -o trabalho.exe
.\trabalho.exe --help
.\trabalho.exe
```

Em Linux, usa o mesmo comando com `-o trabalho` e executa `./trabalho`. A ordem dos ficheiros no comando junta o `main` e a implementação das funções. Em Unix, `-lm` liga a biblioteca matemática para `cos`. Há um aviso de parâmetro sem uso em `OP24`. Na versão atual, a ajuda e a saída normal retornam o código 1. O `makefile` existente aponta para o protótipo.

## Entrega

O grupo precisa de enviar **um ZIP** no Moodle com o programa C nos nomes oficiais, um `makefile` que compile esse programa, o HTML de documentação gerado a partir dos comentários e o relatório em PDF. Prazo de referência **13/12/2026 às 23h55**, conforme a calendarização da UC. A tarefa mostra 23h59. A apresentação e a defesa, até 10 minutos cada, decorrem na semana de 14/12. [Instruções do docente](https://di.ubi.pt/~tsimoes/resources/14361/tw/) · [Submissão no Moodle](https://moodle.ubi.pt/mod/assign/view.php?id=440242)

Esta pasta é um **projeto de estudo e organização**. O [guia de entrega](estudo/Guia_de_entrega_e_defesa.md) descreve o que precisa de ser corrigido antes de criar o ZIP de submissão. Os slides mostram o comportamento esperado após as correções.

## Recompilar o relatório

Abre `oficial.tex` numa distribuição LaTeX que tenha os pacotes declarados no preâmbulo ou importa o fonte e as duas imagens para o Overleaf. Com pdfLaTeX, executa `pdflatex oficial.tex` duas vezes na pasta do relatório para atualizar o índice e as referências. O PDF incluído é a versão fornecida pelo grupo. A recompilação local ficou por verificar porque os pacotes LaTeX necessários não estavam disponíveis.

