# Aprendizados deste módulo

Nesse módulo tive a introdução a linguagem C, aprendi os conceitos basicos de linguagens de baixo e alto nivel, como cada uma roda no computador e também uma explicação breve sobre o funcionamento da memoria do computador.

Essa primeira parte do curso cobriu o básico, apresentando variáveis, operadores lógicos, sintaxe, especificadores, modificadores e etc. isso tudo foi o suficiente para criar uma calculadora básica e através da curiosidadeacabei descobrindo o fmod() da biblioteca math.h, que usei para contornar o problema de X%Y, onde ele retorna o resto da divisão, o problema é que ele só funciona com numeros inteiros (int).

Aprendi tambem a ler o terminal de erros durante a compilação, como achar a falha e a corrigir.

Em UTF-8, letras com acentos e outras contam como 2 bytes, e caracteres normais contam como 1, por exemplo no desafio cartao.c da Aula 2, trocar "Analise" por "Análise" faz com que seja necessário remover um espaço para que a barra direita fique alinhada, pois o printf conta quantos bytes exustem na linha, não quantos caracteres existem