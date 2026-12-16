#include <stdio.h>
#include <math.h>

int main(){
    double num1 = 0, num2 = 0, res = 0;
    char operator = ' ', choice = ' ';
    int c = 0, run = 1;

    while(run == 1){

        printf("Insira a operacao desejada:\n");
        if(scanf(" %lf %c %lf", &num1, &operator, &num2) != 3){
            printf("Entrada invalida\n");
            while((c = getchar())!= '\n' && c != EOF){}
        }
    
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
                    while((c = getchar())!= '\n' && c != EOF){}
                }else{
                    res = num1 / num2;
                }
                break;
            case '%':
                if(num2 == 0){
                    printf("Erro: Impossivel dividir por 0\n");
                    while((c = getchar())!= '\n' && c != EOF){}
                }else{
                    res = fmod(num1, num2);
                }
                break;
            default:
                printf("Entrada invalida: Operador Desconhecido\n");
                while((c = getchar())!= '\n' && c != EOF){}
        }
        printf("%.2lf %c %.2lf = %.2lf\n", num1, operator, num2, res);
        while(run == 1){
            printf("Deseja fazer outra conta?(s/n) \n");
            if(scanf(" %c", &choice) != 1){
                printf("Entrada invalida: opção desconhecida\n");
                while((c = getchar()) != '\n' && c != EOF){}
            }
            if(choice == 's' || choice == 'S'){break;}
            if(choice == 'n' || choice == 'N'){run = 0;}
        }
    }
    return 0;
}