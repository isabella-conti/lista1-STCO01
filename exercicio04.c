#include <stdlib.h>
#include <stdio.h>

int* remover_negativos (int* arr , int* tam ) {
    int contador_nao_negativos = 0;

    for (int i = 0; i<*tam; i++) {
        if (arr[i]>=0){
            contador_nao_negativos++;
        }
    }

    int* array_nao_negativos = (int*) malloc(contador_nao_negativos * sizeof(int));

    int iterador = 0;
    for (int i = 0; i<*tam; i++){
        if(arr[i]>=0){
            array_nao_negativos[iterador] = arr[i];
            iterador++;
        }
    }


    free (arr);

    *tam = contador_nao_negativos;

    return(array_nao_negativos);
}

int main() {
    int tam = 5;
    int* arr = (int*) malloc(tam * sizeof(int));
    
    arr[0] = 10;
    arr[1] = -20;
    arr[2] = -30;
    arr[3] = 3;
    arr[4] = -100;

    arr = remover_negativos(arr, &tam);

    printf("Novo tamanho: %d\nElementos: ", tam);
    for (int i = 0; i < tam; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    free(arr);

    return 0;
}