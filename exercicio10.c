#include <stdio.h>
int passos_para_zero(int num) {

    if (num == 0) {
        return 0;
    }

    if (num % 2 == 0) {
        return 1 + passos_para_zero(num / 2);
    } 

    else {
        return 1 + passos_para_zero(num - 1);
    }
}

int main() {
    printf("passos_para_zero(14)  = %d\n", passos_para_zero(14));
    printf("passos_para_zero(8)   = %d\n", passos_para_zero(8));
    printf("passos_para_zero(123) = %d\n", passos_para_zero(123));

    return 0;
}