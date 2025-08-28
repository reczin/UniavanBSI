#include <stdio.h>

int main(void){
    double s; if (scanf("%lf", &s) != 1) return 0;
    double novo = (s <= 300.0) ? s * 1.50 : s * 1.30;
    printf("%.2f\n", novo);
    return 0;
}
