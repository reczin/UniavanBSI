#include <stdio.h>

int main(void){
    double salario_minimo, salario, imposto_normal_pago; 
    int dependentes; /* nao altera o calculo conforme enunciado */

    if (scanf("%lf %d %lf %lf", &salario_minimo, &dependentes, &salario, &imposto_normal_pago) != 4)
        return 0;

    double vezes_sm = salario / salario_minimo;
    double taxa = 0.0;
    if (vezes_sm > 12.0) taxa = 0.20;
    else if (vezes_sm > 5.0) taxa = 0.08;
    else taxa = 0.0;

    double imposto_bruto = salario * taxa;
    double adicional = 0.04 * imposto_bruto; /* 4% sobre o imposto bruto */
    double imposto_total = imposto_bruto + adicional;
    double a_pagar = imposto_total - imposto_normal_pago;
    if (a_pagar < 0.0) a_pagar = 0.0;

    printf("Bruto: %.2f | Adicional: %.2f | Total: %.2f | A pagar: %.2f\n",
           imposto_bruto, adicional, imposto_total, a_pagar);
    return 0;
}
