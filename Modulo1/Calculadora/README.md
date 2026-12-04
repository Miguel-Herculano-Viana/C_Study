# Informações relevantes e aprendizados na calculadora

**Antes de Usar**

Essa calculadora suporta duas entradas numéricas para operações básicas, 

***COMO COMPILAR A CALCULADORA***

Para compilar e rodar a calculadora, deve-se, primeiramente, criar a pasta build:

(na pasta da calculadora) `mkdir build`

após isso, identificar o sistema operacional usado e rodar o codigo correspondente

No caso de windows:

- Compilar:
`gcc -Wall -Wextra -std=c17 calc.c -o build/calc`

- Executar:

`build\calc.exe`
No linux:

- Compilar:
`gcc -Wall -Wextra -std=c17 calc.c -o build/calc -lm`

- Executar:
`./build/calc`

O uso de `-lm` é obrigatório no Linux para que a biblioteca matematica (m) seja incluida durante a etapa de link (-l)

Para ambos os casos é necessário estar na pasta do arquivo (`./Modulo1/Calculadora/`)

**Exemplos de Uso**

Esta calculadora é capaz de: 
- Realizar as operações básicas (+ - * /), o operador * de multiplicação pode ser substituido por x
- Resto de divisões (%), esta operação foi melhorada pelo uso de fmod, que possibilita calcular o resto da divisão entre dois numeros flutuantes

**Exemplo de operações validas:**

- 2 x 2
- 2 * 2
- 15 + 5
- 15 - 5
- 25 / 20
- 3 % 2

- Todas as operações podem ser feitas com Inteiros, Floats ou Doubles