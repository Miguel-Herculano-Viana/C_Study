#include <stdio.h>

int main(){
    int mes = 0, ano = 0, dias = 0;
    char sep = ' ';
    printf("Insira a data desejada no formato MES/ANO (mm/aaaa):\n");
    if(scanf(" %d %c %d", &mes, &sep, &ano) != 3){
        printf("Entrada Invalida");
        return 1;
    }

    if(mes > 12 || mes < 0){
        printf("Mes inexistente");
        return 1;
    }

    switch(mes){
        case 4:
        case 6:
        case 9:
        case 11:
            dias = 30;
            break;
        case 1:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        case 12:
            dias = 31;
            break;
        case 2:
            int bissexto = 0;
            bissexto = ano % 4 == 0 && (!(ano % 100 == 0) || ano % 400 == 0);
            if(bissexto != 0){
                dias = 29;
            }else{
                dias = 28;
            }
            break;
        }
    printf("o mes %d de %d tem %d dias", mes, ano, dias);
    return 0;
}