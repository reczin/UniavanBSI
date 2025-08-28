#include <stdio.h>
#include <math.h>

int main(void){
    double a,b,c; 
    if (scanf("%lf %lf %lf", &a,&b,&c) != 3) return 0;

    if (a == 0.0){
        /* Equacao de 1º grau: b x + c = 0 */
        if (b != 0.0){
            double x = -c / b;
            printf("Equacao de primeiro grau. Raiz: %.6f\n", x);
        } else {
            if (c == 0.0) printf("Infinitas solucoes\n");
            else printf("Sem solucao\n");
        }
        return 0;
    }

    double delta = b*b - 4.0*a*c;
    if (delta > 0.0){
        double x1 = (-b + sqrt(delta)) / (2.0*a);
        double x2 = (-b - sqrt(delta)) / (2.0*a);
        printf("Duas raizes reais distintas: x1=%.6f x2=%.6f\n", x1, x2);
    } else if (delta == 0.0){
        double x = (-b) / (2.0*a);
        printf("Raiz real dupla: x=%.6f\n", x);
    } else {
        double realp = (-b) / (2.0*a);
        double imag = sqrt(-delta) / (2.0*a);
        printf("Raizes complexas conjugadas: x1=%.6f+%.6fi x2=%.6f-%.6fi\n", realp, imag, realp, imag);
    }
    return 0;
}
