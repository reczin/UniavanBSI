#include <stdio.h>
#include <math.h>

int main(void){
    const double PI = 3.14159265358979323846;
    int op; /* 1=cone, 2=cilindro, 3=esfera */
    if (scanf("%d", &op) != 1) return 0;

    if (op == 1){
        double r,h; if (scanf("%lf %lf", &r, &h) != 2) return 0;
        double volume = (PI * r * r * h) / 3.0;
        double geratriz = sqrt(r*r + h*h);
        double area = PI * r * (r + geratriz);
        printf("V=%.6f A=%.6f\n", volume, area);
    } else if (op == 2){
        double r,h; if (scanf("%lf %lf", &r, &h) != 2) return 0;
        double volume = PI * r * r * h;
        double area = 2.0 * PI * r * (r + h);
        printf("V=%.6f A=%.6f\n", volume, area);
    } else if (op == 3){
        double r; if (scanf("%lf", &r) != 1) return 0;
        double volume = (4.0 * PI * r * r * r) / 3.0;
        double area = 4.0 * PI * r * r;
        printf("V=%.6f A=%.6f\n", volume, area);
    } else {
        printf("Opcao invalida\n");
    }
    return 0;
}
