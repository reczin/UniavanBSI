#include <stdio.h>

int main(void){
    double carbono, dureza, tracao;
    if (scanf("%lf %lf %lf", &carbono, &dureza, &tracao) != 3) return 0;

    int ok_carbono = (carbono < 7.0);
    int ok_dureza  = (dureza  > 50.0);
    int ok_tracao  = (tracao  > 80000.0);

    if (ok_carbono && ok_dureza && ok_tracao)
        printf("Atende as especificacoes\n");
    else
        printf("Nao atende as especificacoes\n");

    return 0;
}
