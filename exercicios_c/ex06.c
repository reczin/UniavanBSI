#include <stdio.h>

int main(void){
    int sala, capacidade, matriculados;
    if (scanf("%d %d %d", &sala, &capacidade, &matriculados) != 3) return 0;
    int ocupadas = matriculados < capacidade ? matriculados : capacidade;
    int lotada = matriculados >= capacidade;
    printf("Sala %d | Capacidade: %d | Ocupadas: %d | Lotada: %s\n",
           sala, capacidade, ocupadas, lotada ? "Sim" : "Nao");
    return 0;
}
