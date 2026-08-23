#include <stdio.h>
#include <time.h>

 long long contador_chamadas = 0;

int fibonacci(int n) {
    contador_chamadas++;
    if (n <= 0) return 0;
    if (n == 1) return 1;

    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int valores[] = {5, 10, 15, 20, 25, 30};
    int total_testes = sizeof(valores) / sizeof(valores[0]);

    printf("%-5s | %-12s | %-15s | %-10s\n", "n", "Fibonacci(n)", "Nº de Chamadas", "Tempo (ms)");
    printf("---------------------------------------------------\n");

    for (int i = 0; i < total_testes; i++) {
        int n = valores[i];
        contador_chamadas = 0;

        clock_t inicio = clock();
        int res = fibonacci(n);
        clock_t fim = clock();

        double tempo_ms = ((double)(fim - inicio) / CLOCKS_PER_SEC) * 1000.0;

        printf("%-5d | %-12d | %-15lld | %-10.2f\n", n, res, contador_chamadas, tempo_ms);
    }

    return 0;
}