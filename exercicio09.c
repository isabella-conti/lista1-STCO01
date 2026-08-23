#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>
#include <string.h>

bool eh_palindromo ( char s[] , int inicio , int fim ) {
    
    if (inicio >= fim) {
        return true;
    }

    if(s[inicio]!=s[fim]){
        return false;
    }
    return eh_palindromo(s, inicio + 1, fim - 1);
}

void inverter(char s[], int inicio, int fim) {
    if (inicio >= fim) return; // Caso base: ponteiros se cruzaram ou se igualaram

    // Troca os caracteres das pontas
    char temp = s[inicio];
    s[inicio] = s[fim];
    s[fim] = temp;

    // Chamada recursiva para os caracteres internos
    inverter(s, inicio + 1, fim - 1);
}

// c) Conta quantas vogais existem na string
int contar_vogais(char s[], int pos) {
    if (s[pos] == '\0') return 0; // Caso base: chegou ao fim da string

    char c = tolower((unsigned char)s[pos]);
    int eh_vogal = (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') ? 1 : 0;

    return eh_vogal + contar_vogais(s, pos + 1);
}


int main() {
    char palavra1[] = "arara";
    char palavra2[] = "desenvolvimento";

    printf("arara: %s\n", eh_palindromo(palavra1, 0, strlen(palavra1) - 1) ? "Sim" : "Nao");
    printf("desenvolvimento: %s\n", eh_palindromo(palavra2, 0, strlen(palavra2) - 1) ? "Sim" : "Nao");

    char str1[] = "recursao";
    inverter(str1, 0, strlen(str1) - 1);
    printf("b) Invertida: %s\n", str1); 

    char str2[] = "Algoritmos";
    printf("c) Total de vogais: %d\n", contar_vogais(str2, 0)); // Saída: 4


    return 0;
}