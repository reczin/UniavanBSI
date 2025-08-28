#include <stdio.h>

int main(void){
    double a,b,c,d; 
    if (scanf("%lf %lf %lf %lf", &a,&b,&c,&d) != 4) return 0;
    double total = a+b+c+d;
    double max = a;
    if (b > max) max = b;
    if (c > max) max = c;
    if (d > max) max = d;
    printf("%.2f\n", total - max);
    return 0;
}
