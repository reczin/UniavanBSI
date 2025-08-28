#include <stdio.h>

int main(void){
    long n;
    if (scanf("%ld", &n) != 1) return 0;
    if (n % 5 == 0 && n % 3 == 0)
        printf("Divisivel por 5 e 3\n");
    else
        printf("Nao divisivel por 5 e 3\n");
    return 0;
}
