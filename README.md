# Estudos em Linguagem C

## Objetivo

Este repositório tem como objetivo documentar a minha jornada de aprendizado na linguagem de programação C, evoluindo desde os fundamentos básicos até conceitos avançados de engenharia de software e programação de sistemas.

A trilha de estudos está dividida em **6 módulos**:

1. Fundamentos do C
2. Controle de Fluxo
3. Memória
4. Estruturas e Persistência
5. Estruturas de Dados
6. Programação de Sistemas

---

## Ementa e Projetos por Módulo

### 1. Fundamentos do C
Apresentação da estrutura básica da linguagem e do processo de transformação do código-fonte em executável.
* **Tópicos abordados:**
  * Processo de compilação
  * Tipos de dados primitivos
  * Operadores aritméticos, relacionais e lógicos
  * Entrada e saída padrão (`printf` / `scanf`)
  * Tomada de decisões básica (`if` / `else if` / `else`)
* **Projeto do módulo:** Criação de uma **Calculadora Básica** de terminal aplicando os conceitos iniciais.

---

### 2. Controle de Fluxo
Aprofundamento na lógica de execução e repetição de instruções no código.
* **Tópicos abordados:**
  * Estruturas condicionais complexas (aprofundamento em `if` e uso de `switch`)
  * Laços de repetição (`for`, `while` e `do-while`)
* **Projeto do módulo:** Desenvolvimento de um **Jogo de Adivinhação** interativo no terminal.

---

### 3. Memória
Introdução à forma como a linguagem C organiza e acessa dados diretamente na memória.
* **Tópicos abordados:**
  * Vetores (`Arrays`)
  * Cadeias de caracteres (`Strings` e o terminador nulo `\0`)
  * Ponteiros (`Pointers`) e aritmética de ponteiros
* **Projeto do módulo:** Implementação própria das principais funções da biblioteca padrão `<string.h>` do zero.

---

### 4. Estruturas e Persistência
Modelagem de dados personalizados, gerenciamento dinâmico de memória RAM e gravação permanente em disco.
* **Tópicos abordados:**
  * Estruturas e enumerações (`struct` e `enum`)
  * Alocação dinâmica de memória (`malloc`, `realloc` e `free`)
  * Manipulação de arquivos (`FILE *`, leitura e escrita em disco)
* **Projeto do módulo:** Criação de uma **Agenda de Contatos** completa com persistência de dados em arquivo.

---

### 5. Estruturas de Dados
Implementação de estruturas clássicas da computação para organização eficiente e escalável de informações.
* **Tópicos abordados:**
  * Listas (Encadeadas e Duplamente Encadeadas)
  * Pilhas (*Stacks* - LIFO)
  * Filas (*Queues* - FIFO)
  * Tabelas Hash (*Hash Tables*)
  * Árvores (*Trees*)
* **Projeto do módulo:** Criação de uma **Biblioteca Modular de Estruturas de Dados** acompanhada de uma suíte de testes automatizados.

---

### 6. Programação de Sistemas
Interação direta com o Sistema Operacional, automação de *build*, manipulação de baixo nível e comunicação em rede.
* **Tópicos abordados:**
  * Automação de compilação com `Make` (`Makefile`)
  * Manipulação de bits (*Bitwise*)
  * Programação em rede com `Sockets`
* **Projeto do módulo:** Desenvolvimento de um **Mini-Shell** (interpretador de comandos) ou de um **Servidor HTTP** básico.

---

## Desafio Final (Conclusão)

Ao final da trilha de estudos, o objetivo é consolidar todo o conhecimento adquirido desenvolvendo uma **Calculadora Científica Completa do zero**, seguindo restrições estritas:
* Sem o uso de bibliotecas externas ou da biblioteca matemática padrão (`<math.h>`).
* Sem menus de seleção no terminal.
* Utilizando um **parser próprio** para ler, interpretar e resolver expressões matemáticas digitadas diretamente pelo usuário (aplicando conceitos de strings, pilhas, árvores de expressão e algoritmos numéricos).

## Estrutura do projeto

O projeto está estruturado da seguinte forma:

```
-> C_Study
    -> ModuloN
        NOTAS.md (notas gerais do módulo)
        -> AulaN
            (Conteudo).c
        -> Projeto (nome varia de acordo com o projeto do módulo, como Calculadora do modulo 1)
            (conteudo).c
            README.md (explicação e instruções de uso)
    .gitignore
    README.md (este documento)
```

## Progresso atual:

- [ ] 1. Fundamentos do C
- [ ] 2. Controle de Fluxo
- [ ] 3. Memória
- [ ] 4. Estruturas e Persistência
- [ ] 5. Estruturas de Dados
- [ ] 6. Programação de Sistemas

## links dos projetos

- [Calculadora](https://github.com/Miguel-Herculano-Viana/C_Study/tree/main/Modulo1/Calculadora)