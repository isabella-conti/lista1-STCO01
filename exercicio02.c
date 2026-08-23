#include <stdio.h>
#include <assert.h>

typedef struct {
    int codigo;
    float preco;
    char nome[50];
    int quantidade;
} Produto;


int indice_mais_caro(Produto* produtos, int tam) {
    assert(produtos != NULL && tam > 0);
    //comparar o preco de todos os Produto
    float maior_preco = produtos[0].preco;
    int index_maior_preco = produtos[0].codigo;
    
    for (int i=0; i < tam; i++) {
        if (maior_preco < produtos[i].preco) {
            maior_preco = produtos[i].preco;
            index_maior_preco = produtos[i].codigo;
        }
    }
    //retornar o codigo do maior preco encontrado

    return index_maior_preco;

}

Produto *buscar_por_codigo(Produto* produtos, int tam, int codigo){
    assert(produtos != NULL && tam > 0);
    //buscar produto por codigo
    int i = 0;
    while (codigo != produtos[i].codigo && i < tam) {
        i++;   
    }
    if (codigo == produtos[i].codigo){
        return &produtos[i];
    }
    else {
        return (NULL);
    }
}

int main () {
    Produto lista[4] = {
        {101, 150.50, "Caderno", 10},
        {102, 89.90, "Tomate", 5},
        {103, 45.00, "Quadro", 8},
        {104, 109.40, "Jaqueta", 3}
    };

    int resultado_a = indice_mais_caro(lista,4);
    printf("%d\n", resultado_a);

    int codigo_busca = 104;
    Produto *resultado = buscar_por_codigo(lista, 4, codigo_busca);

    // Verifica se o produto foi encontrado
    if (resultado != NULL) {
        printf("Produto encontrado!\n");
        printf("Codigo: %d\n", resultado->codigo);
        printf("Nome: %s\n", resultado->nome);
        printf("Preco: R$ %.2f\n", resultado->preco);
        printf("Quantidade: %d\n", resultado->quantidade);
    } else {
        printf("Produto com o codigo %d nao encontrado.\n", codigo_busca);
    }

    return 0;
}