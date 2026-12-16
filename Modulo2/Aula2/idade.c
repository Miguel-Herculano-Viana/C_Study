#include <stdio.h>

int main(){
    int c = 0, idade = 0, run = 0;
    while(run == 0){
        printf("Insira a sua idade: ");
        if(scanf("%d", &idade) != 1){
            printf("Erro: Nao e Numero\n");
            while((c = getchar()) != '\n' && c != EOF){}
        }
        if(idade < 0 || idade > 150){
            printf("Erro: idade fora do range\n");
            while((c = getchar()) != '\n' && c != EOF){}
        }else{
            run = 1;
        }
    }
    printf("Idade valida: %d\n", idade);
    return 0;
}