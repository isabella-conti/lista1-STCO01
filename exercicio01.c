#include <stdlib.h>
#include <stdio.h>

int* inserir_inicio(int* arr, int tam, int valor) {
    int* new_arr = malloc((tam + 1) * sizeof(int));

    if (new_arr == NULL) return NULL;

    new_arr[0] = valor;

    for (int i = 0; i < tam; i++) {
        new_arr[i + 1] = arr[i];
    }

    free(arr);

    return new_arr;
}

int main() {
    int* array_original = malloc(3 * sizeof(int));
    array_original[0] = 10;
    array_original[1] = 20;
    array_original[2] = 30;

    int* novo_array = inserir_inicio(array_original, 3, 7);

    printf("Novo array: ");
    for (int i = 0; i < 4; i++) {
        printf("%d ", novo_array[i]);
    }
    printf("\n");

    free(novo_array);

    return 0;
}