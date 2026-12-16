# Anotações gerais do Modulo 2

## Aula 1: Switch e Aninhamento

### O Switch:

O switch funciona como se fosse uma flag no código, ele diz "comece aqui se a condição for X", ele ignora todo o código dentro das flags anteriores e executa a partir do ponto encontrado, caso não exista um match, ele procura um default, caso não encontre, toda a estrutura do switch é ignorada.

Como ele se comporta como uma flag e executa o que vem abaixo da selecionada, pode ocorrer um efeito chamado "fallthrough", para evitar que o codigo abaixo seja executado, utiliza-se o Break, ambos os casos são úteis dependendo da aplicação.

O switch rejeita algumas coisas como condição:
- Condição com double
- Condição variavel (Tanto normal como Const)
- Dois casos iguais

## Aula 2: while e do-while

### O While:

O while é uma estrutura de repetição, que tem como base a condição dentro dos parenteses, por exemplo: "while(x < 10){...}", o laço se repete até que x seja maior que 10.

Ele é separado em tres partes:
- A inicialização (Ao iniciar, a variavel que controla o loop recebe o valor inicial);
- A condição (antes que uma volta se inicie, a condição é testada);
- A atualização (dentro de cada loop, a variavel do loop sofre alguma mudança ou iteração, que proxima o loop de ficar falso e terminar).
Todo bug do while ocorre dentro de uma dessas partes, deve-se revisar sempre as tres partes individualmente para achar problemas


### O do_while:

O do_while funciona de forma similar ao while, mas com a diferença de executar o bloco de código antes da condição, garantindo que o bloco rode ao menos uma vez antes de ser finalizado, fazendo com que condições que começam em false possam ser executadas desde o inicio:

```
int k = 10;
do {
    printf( "%d\n", k );
} while ( k < 5 );
```
### Laços Infinitos:

Sem uma condição que se torna falsa, o while continua se repetindo infinitamente sem ser interrompido, eles podem ser intencionais dependendo da intenção de funcionamento, como em microcontroladores, servidores e firmwares, mas mesmo assim, **SEMPRE** existe uma forma de interromper o loop

### Casos de uso:

#### while:

- A condição pode começar como false (somar n notas quando n pode ser 0 ou processar enquanto houver dados)

#### do-while:

- O bloco necessita rodar ao menos uma vez ( pedir uma entrada até ser válida ou mostrar um menu que pergunta se deseja repetir)

### scanf no while:

Como o scanf não consome dados que sejam incompativeis com os tipos desejados, os mesmos continuam em query e não são descartados, sendo necessário o uso da função getchar da seguinte forma:

```
int c;
while ((c = getchar()) != '\n' && c != EOF){
    //nada: faz o descarte
}
```

A função devolve um **int**, pois alem dos 256 caracteres possíveis, ela precisa de um valor a mais para registrar o EOF, indicando o fim do input, guardar o resultado em um char descartaria a capacidade de distinguir o EOF de um caractere qualquer

Um exemplo de como usar o getchar():

```
int n = 0, r = 0, c = 0;
printf("Digite um inteiro: ");

while((r = scanf("%d", &n)) != 1){
    if (r == EOF){
        printf("\nfim da entrada\n");
        return 1;
    }
    while ((c = getchar()) != '\n' && c != EOF){}
    printf("Invalido, digite novamente: ");
}
```
#### Onde e quando limpar o buffer?

- 01 - Falha do scanf: os caracteres que travaram a query ainda continuam la, deve-se limpar antes de começar
- 02 - Leitura correta com recusa: o input foi "200 x" para uma idade de 0 a 150, o valor foi lido mas o " x" ficou no buffer, é necessário limpar a query
- 03 - Limpeza: "42abc", a parte inteira é lida sem problemas, mas o "abc" fica para tras, usa-se o getchar() para verificar se o ultimo caractere é enter ou EOF, caso não seja, ele começa a leitura do buffer

Fora esses casos, não deve-se limpar

### break e continue:

- break: Usado para finalizar um laço e continuar a execução do código, o mesmo break presente no switch
- continue: pula a execução atual do laço e avança ou retorna diretamente ao teste de condição, continuando a execução do laço normalmente

