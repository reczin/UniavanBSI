#include <stdio.h>

int eh_bissexto(int ano){
    return ( (ano % 400 == 0) || (ano % 4 == 0 && ano % 100 != 0) );
}

int main(void){
    int mes, ano; 
    if (scanf("%d %d", &mes, &ano) != 2) return 0;
    int dias = 0;
    if (mes < 1 || mes > 12) { printf("Mes invalido\n"); return 0; }

    if (mes==1||mes==3||mes==5||mes==7||mes==8||mes==10||mes==12) dias = 31;
    else if (mes==4||mes==6||mes==9||mes==11) dias = 30;
    else dias = eh_bissexto(ano) ? 29 : 28; /* fevereiro */

    printf("%d\n", dias);
    return 0;
}
