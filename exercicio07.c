#include <stdio.h>

int chamadas_ingenua = 0;
int chamadas_rapida = 0;

int potencia_ingenua(int base, int expoente) {
    chamadas_ingenua++;
    
    if (expoente == 0) return 1;
    if (base == 0) return 0;
    
    return base * potencia_ingenua(base, expoente - 1);
}

long long potencia_rapida(long long base, int expoente) {
    chamadas_rapida++;
    
    if (expoente == 0) return 1;

    if (expoente % 2 != 0) {
        return base * potencia_rapida(base * base, (expoente - 1) / 2);
    } 
    else {
        return potencia_rapida(base * base, expoente / 2);
    }
}

int main() {
    int base = 2;
    int exp1 = 30;

    chamadas_ingenua = 0;
    chamadas_rapida = 0;
    
    int r_ing = potencia_ingenua(base, exp1);
    long long r_rap = potencia_rapida(base, exp1);

    printf("=== Teste para 2^30 ===\n");
    printf("Ingenua : %d | Chamadas: %d\n", r_ing, chamadas_ingenua);
    printf("Rapida  : %lld | Chamadas: %d\n\n", r_rap, chamadas_rapida);


    return 0;
}