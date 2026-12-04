#include <stdio.h>

int main(void){
    int idade = 21;
    double altura = 1.68;
    char inicial = 'M';
    char nome[] = "Miguel";
    char curso[] = "Analise e Desenvolvimento";
    char linguagem[] = "C";
    
    printf("+--------------------------------------------------------+\n");
    printf("| Nome: %-48s |\n", nome);
    printf("| Curso: %-47s |\n", curso);
    printf("| Altura: %-46.2lf |\n", altura);
    printf("| Idade: %-47d |\n", idade);
    printf("| Inicial: %-45c |\n", inicial);
    printf("| Linguagem Favorita: %-34s |\n", linguagem);
    printf("+--------------------------------------------------------+\n");

    return 0;
}