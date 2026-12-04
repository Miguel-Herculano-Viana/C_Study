# Informações relevantes da calculadora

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

**Tabela de testes realizados**

| Entrada | Saída | Código |
| :--- | :--- | :--- |
| `7 + 2` | `7.00 + 2.00 = 9.00` | `0` |
| `7 - 10` | `7.00 - 10.00 = -3.00` | `0` |
| `2.5 * 4` | `2.50 * 4.00 = 10.00` | `0` |
| `7 / 2` | `7.00 / 2.00 = 3.50` | `0` |
| `7+2` | `7.00 + 2.00 = 9.00` | `0` |
| `-7 % 3` | `-7.00 % 3.00 = -1.00` | `0` |
| `8 / 0` | `Erro: Impossivel dividir por 0` | `2` |
| `8 % 0` | `Erro: Impossivel dividir por 0` | `2` |
| `7.5 % 2` | `7.50 % 2.00 = 1.50` | `0` |
| `1e15 % 2` | `1000000000000000.00 % 2.00 = 0.00` | `0` |
| `7 ^ 2` | `Entrada invalida: Operador Desconhecido` | `1` |
| `abc` | `Entrada inválida` | `1` |

**Exemplo de operações validas:**

- 2 x 2 -> 2.00 * 2.00 = 4.00
- 2 * 2 -> 2.00 * 2.00 = 4.00
- 15 + 5 -> 15.00 + 5.00 = 20.00
- 15 - 5 -> 15.00 - 5.00 = 10.00
- 20 / 10 -> 20.00 / 10.00 = 2.00
- 3 % 2 -> 3.00 % 2.00 = 1.00

- Todas as operações podem ser feitas com Inteiros, Floats ou Doubles