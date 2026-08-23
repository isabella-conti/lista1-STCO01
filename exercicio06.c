#include <stdio.h>

int soma_array (int arr[] , int n ) {
    if(n<=0){
        return(0);
    }
    return arr[n - 1] + soma_array(arr, n - 1);
}

long long produto_array (int arr [] , int n ) {
    if (n<=0) {
        return 1;
    }
    return arr[n-1] * produto_array(arr, n-1);
}

int main() {
    int arr[4] = {2, 3, 7, 6};

    int resultado = soma_array(arr, 4);
    printf("Soma do array: %d\n", resultado);

    int resultado2= produto_array(arr, 4);
    printf("Produto do array: %d\n", resultado2);

    return 0;
}