#include <stdio.h>

int main(void){
    int conta; double consumo; char tipo; 
    if (scanf("%d %lf %c", &conta, &consumo, &tipo) != 3) return 0;
    double valor = 0.0;

    if (tipo == 'R' || tipo == 'r'){
        valor = 5.0 + 0.05 * consumo;
    } else if (tipo == 'C' || tipo == 'c'){
        double excesso = consumo - 80.0;
        if (excesso < 0.0) excesso = 0.0;
        valor = 500.0 + 0.25 * excesso;
    } else if (tipo == 'I' || tipo == 'i'){
        double excesso = consumo - 100.0;
        if (excesso < 0.0) excesso = 0.0;
        valor = 800.0 + 0.04 * excesso;
    } else {
        printf("Tipo invalido\n");
        return 0;
    }

    printf("Conta %d | Valor: R$ %.2f\n", conta, valor);
    return 0;
}
