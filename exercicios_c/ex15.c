#include <stdio.h>

int main(void){
    double a,b,c; 
    if (scanf("%lf %lf %lf", &a,&b,&c) != 3) return 0;

    /* Ordena para que 'A' seja o maior */
    double A=a,B=b,C=c;
    if (B > A){ double t=A; A=B; B=t; }
    if (C > A){ double t=A; A=C; C=t; }
    /* agora A eh o maior */

    if (A >= B + C || A <= 0 || B <= 0 || C <= 0){
        printf("Nao forma triangulo\n");
        return 0;
    }

    double A2 = A*A, soma = B*B + C*C;
    const double EPS = 1e-9;

    if (A2 > soma + EPS) printf("Obtusangulo\n");
    else if (A2 + EPS < soma) printf("Acutangulo\n");
    else printf("Retangulo\n");

    return 0;
}
