#include <stdio.h>

int main(void){
    double A,B,C; 
    if (scanf("%lf %lf %lf", &A,&B,&C) != 3) return 0;

    if (A <= 0 || B <= 0 || C <= 0 || A + B <= C || A + C <= B || B + C <= A){
        printf("Nao forma triangulo\n");
        return 0;
    }

    if (A == B && B == C) printf("Equilatero\n");
    else if (A == B || A == C || B == C) printf("Isosceles\n");
    else printf("Escaleno\n");

    return 0;
}
