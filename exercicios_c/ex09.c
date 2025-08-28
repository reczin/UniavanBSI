#include <stdio.h>

int main(void){
    double preco_base; int dia; char tipo; /* tipo: 'C' comum, 'L' lancamento */
    if (scanf("%lf %d %c", &preco_base, &dia, &tipo) != 3) return 0;

    double preco = preco_base;
    if (dia == 2 || dia == 3 || dia == 5) /* seg=2, ter=3, qui=5 */
        preco = preco_base * 0.60; /* 40% de desconto */

    if (tipo == 'L' || tipo == 'l')
        preco += 0.15 * preco_base; /* 15% sobre o preco normal */

    printf("Valor do aluguel: R$ %.2f\n", preco);
    return 0;
}
