#include <stdio.h>

int main(void){
    long n; 
    if (scanf("%ld", &n) != 1) return 0;

    if (n == 0)
        printf("Zero e multiplo de 3\n");
    else if (n > 0)
        printf("Positivo e %s multiplo de 3\n", (n % 3 == 0) ? "" : "nao");
    else
        printf("Negativo e %s multiplo de 3\n", (n % 3 == 0) ? "" : "nao");

    return 0;
}
