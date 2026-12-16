#include <stdio.h>

int main(){
    int number = 0, c = 0, l = 0;
    printf("Insira o numero: ");
    if(scanf("%d", &number) != 1){
        printf("Erro: input invalido");
        return 1;
    }else{
        while(l == 0){
            while(((c = getchar()) != '\n' && c != EOF)){
                if(c != '\n' && c != EOF){
                    l = 1;
                    printf("Erro: Existe Lixo no Input");
                    return 1;
                    break;
                }
            }
            break;
        }
    }
    printf("O input %d e valido", number);
    return 0;
}