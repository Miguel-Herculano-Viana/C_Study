#include <stdio.h>
#include <math.h>
//0 ok
//1 entrada inválida
//2 erro matematico

int main(){
    //variaveis
    double num1 = 0, num2 = 0, res = 0;
    char operator = ' ';

    //leitura de input
    printf("Insira a operacao desejada:\n");
    if(scanf(" %lf %c %lf", &num1, &operator, &num2) != 3){
        printf("Entrada invalida\n");
        return 1;
    }

    //Este bloco normaliza a entrada da multiplicação, forçando sempre o mesmo operador independente se a entrada é '*', 'x' ou 'X', deixando o codigo mais facil de ler e compreender
    if(operator == '*' || operator == 'x' || operator == 'X'){
        operator = '*';
    }

    switch(operator){
        case '+':
            res = num1 + num2;
            break;
        case '-':
            res = num1 - num2;
            break;
        case '*':
            res = num1 * num2;
            break;
        case '/':
            if(num2 ==0){
                printf("Erro: Impossivel dividir por 0\n");
                return 2;
            }else{
                res = num1 / num2;
            }
            break;
        case '%':
            if(num2 == 0){
                printf("Erro: Impossivel dividir por 0\n");
                return 2;
            }else{
                res = fmod(num1, num2);
            }
            break;
        default:
            printf("Entrada invalida: Operador Desconhecido\n");
            return 1;
    }

    printf("%.2lf %c %.2lf = %.2lf\n", num1, operator, num2, res);
    return 0;
}