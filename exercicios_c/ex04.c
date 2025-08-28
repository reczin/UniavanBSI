#include <stdio.h>

int main(void){
    double x, y; 
    if (scanf("%lf", &x) != 1) return 0;
    if (x < 1.0) y = x;
    else if (x == 1.0) y = 0.0;
    else y = x*x;
    printf("%.6f\n", y);
    return 0;
}
