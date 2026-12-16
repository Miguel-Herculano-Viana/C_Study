#include <stdio.h>

int main(){
    double a = 0, x = 0, x_novo;
    int c = 0, stop = 0, n = 0, max = 1e-10;

    printf("Insira o numero: ");
    if(scanf("%lf", &a) != 1){
        printf("Erro: Nao e um numero");
        while((c = getchar()) != '\n' && c != EOF){}
        return 1;
    }
    if(a == 0.0){
        printf("Erro: Raiz de zero é impossivel");
        while((c = getchar()) != '\n' && c != EOF){}
        return 1;
    }
    x = a;
    do{
        x_novo = (x + a / x) / 2;
        if(x_novo - x >=  -max && x_novo - x <=  max){
            stop = 1;
        }
        x = x_novo;
        n += 1;
        printf("%.10lf\n", x);
    }while(stop == 0 || n > 100);

    printf("A raiz de %.2lf e %.10lf", a, x);
    return 0;
}