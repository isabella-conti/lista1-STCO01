#include <stdio.h>

void imprimir_crescente (int n ) {

    if (n <= 0) return;
    imprimir_crescente(n-1);
    printf("%d ", n );

}

 void imprimir_decrescente (int n ) {
    if (n <= 0) return;
    printf("%d ", n);
    imprimir_decrescente(n-1);
 }

int main() {
    imprimir_crescente(4);
    imprimir_decrescente(4);
    return (0);
}
