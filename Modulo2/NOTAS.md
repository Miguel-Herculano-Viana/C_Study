# Anotações gerais do Modulo 2

## Aula 1: Switch e Aninhamento

### O Switch:

O switch funciona como se fosse uma flag no código, ele diz "comece aqui se a condição for X", ele ignora todo o código dentro das flags anteriores e executa a partir do ponto encontrado, caso não exista um match, ele procura um default, caso não encontre, toda a estrutura do switch é ignorada.

Como ele se comporta como uma flag e executa o que vem abaixo da selecionada, pode ocorrer um efeito chamado "fallthrough", para evitar que o codigo abaixo seja executado, utiliza-se o Break, ambos os casos são úteis dependendo da aplicação.

O switch rejeita algumas coisas como condição:
- Condição com double
- Condição variavel (Tanto normal como Const)
- Dois casos iguais