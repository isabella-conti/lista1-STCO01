# Guia Rápido de Compilação com Make

Instruções para compilar, recompilar e limpar os executáveis da lista de exercícios utilizando o `mingw32-make` no Windows.

---

## 1. Compilar Todos os Exercícios

Para compilar todos os arquivos `.c` do projeto de uma só vez:

```powershell
mingw32-make

```

## 2. Recompilar do Zero (Forçar Recompilação)
Caso você altere as configurações do Makefile ou queira garantir que todos os programas sejam recompilados do zero ignorando caches antigos:

```powershell
mingw32-make -B
```

## 3. Compilar um Exercício Específico
Se você quiser compilar apenas um arquivo individualmente:

```powershell
mingw32-make exercicio01.exe
```

## 4. Limpar Executáveis Gerados
Para apagar todos os arquivos .exe gerados e manter a pasta organizada:

```powershell
mingw32-make clean
```


Algoritmos e Programac¸˜ao I (STCO01)

Disciplina N´ıvel de Ensino Per´ıodo / Ano Professor(a)

Bacharelado em Sistemas da Informac¸˜ao (SIN) 2º / 2026 S´avio S. Dias

## 1ª LISTA DE EXERC´ICIOS

## 1 Revis˜ao de C/C++ (Aula 1)

## Exerc´ıcio 1 — Manipulac¸˜ao de Arrays Dinˆamicos

Implemente uma func¸˜ao que recebe um array dinˆamico de inteiros, seu tamanho atual, e um valor a ser inserido no in´ıcio do array. A func¸˜ao deve:

- Criar um novo array com tamanho tam+1

- Inserir o novo valor na primeira posic¸˜ao

- Copiar os elementos existentes deslocando-os uma posic¸˜ao `a direita

- Liberar a mem´oria do array antigo

- Retornar o ponteiro para o novo array

```
int* inserir_inicio(int* arr , int tam , int valor);
```

1

## Exemplo de uso:

```
1 int tam = 0;
2 int* arr = nullptr;
3 arr = inserir_inicio(arr , tam++, 10); // arr = [10]
4 arr = inserir_inicio(arr , tam++, 20); // arr = [20, 10]
5 arr = inserir_inicio(arr , tam++, 30); // arr = [30, 20, 10]
6 // Nao esqueca de liberar a memoria ao final!
7 delete [] arr;
```

## Dica

N˜ao esquec¸a de tratar o caso do array vazio (nullptr) e de usar delete[] apenas no array antigo, n˜ao no novo.

## Exerc´ıcio 2 — Structs e Ponteiros

Defina uma struct Produto com os campos:

```
1 struct Produto {
2 int codigo;
3 std:: string nome;
4 float preco;
5 int quantidade;
6 };
```

Implemente as seguintes func¸˜oes:

a) Uma func¸˜ao que recebe um array dinˆamico de Produto e retorna o ´ındice do produto mais caro. Se houver empate, retorne o primeiro encontrado.

```
int indice_mais_caro(Produto* produtos , int tam);
```

1

b) Uma func¸˜ao que recebe o array e um c´odigo, e retorna um ponteiro para o produto encontrado (ou


## Lista de Exerc´ıcios

nullptr se n˜ao existir).

1

```
Produto* buscar_por_codigo(Produto* produtos , int tam , int codigo);
```

c) Use assert ou mensagens de erro apropriadas para tratar o caso de array vazio (tamanho zero ou ponteiro nulo).

## Dica

Use assert(produtos != nullptr && tam > 0) no in´ıcio de cada func¸˜ao.

## Exerc´ıcio 3 — Operadores Bitwise: Sistema de Permiss ˜oes

Considere um sistema onde cada usu´ario possui permiss˜oes representadas por um unsigned char (8 bits). Os bits representam:

| Bit Permiss˜ao M´ascara |   |
| --- | --- |
| 0 Ler | 1 << 0 = 0x01 |
| 1 Escrever | 1 << 1 = 0x02 |
| 2 Executar | 1 << 2 = 0x04 |
| 3 Deletar | 1 << 3 = 0x08 |
| 4 Administrar | 1 << 4 = 0x10 |

- a) Defina as m´ascaras como constantes:

```
1 const unsigned char LER = (1 << 0);
2 const unsigned char ESCREVER = (1 << 1);
3 const unsigned char EXECUTAR = (1 << 2);
4 const unsigned char DELETAR = (1 << 3);
5 const unsigned char ADMINISTRAR = (1 << 4);
```

Implemente macros ou func¸˜oes inline:

```
1 void ligar_permissao(unsigned char &permissoes , unsigned char mascara);
2 void desligar_permissao(unsigned char &permissoes , unsigned char mascara);
3 bool verificar_permissao(unsigned char permissoes , unsigned char mascara);
```

- b) Implemente uma func¸˜ao que recebe as permiss˜oes de dois usu´arios e retorna as permiss˜oes co- muns a ambos (intersec¸˜ao):

1

```
unsigned char intersecao_permissoes(unsigned char user1 , unsigned char user2);
```

- c) Implemente uma func¸˜ao que verifica se um usu´ario tem permiss˜ao de administrador e execuc¸˜ao simultaneamente:

1

```
bool pode_administrar_e_executar(unsigned char permissoes);
```

## Dica

Para verificar m´ultiplas permiss˜oes ao mesmo tempo, combine as m´ascaras com OR e depois use AND.

## Exerc´ıcio 4 — Redimensionamento com Crit´erios

Implemente uma func¸˜ao que “limpa” um array de inteiros removendo todos os elementos negativos. A func¸˜ao deve:

- Contar quantos elementos n˜ao-negativos existem


## Lista de Exerc´ıcios

- Alocar um novo array com o tamanho exato (apenas n˜ao-negativos)

- Copiar apenas os elementos n˜ao-negativos, mantendo a ordem original

- Liberar a mem´oria do array original

- Retornar o novo array e atualizar o tamanho via ponteiro

```
1 int* remover_negativos(int* arr , int* tam);
```

## Exemplo:

```
1 int tam = 6;
2 int* arr = new int[tam]{5, -3, 8, -1, 0, 7};
3 arr = remover_negativos(arr , &tam);
4 // arr agora = [5, 8, 0, 7], tam = 4
5 delete [] arr;
```

## Dica

O n´umero zero n˜ao ´e negativo, portanto deve ser mantido no array.

## 2 Recurs˜ao I (Aula 2)

## Exerc´ıcio 5 — Recurs˜ao Simples: Contagem

Implemente de forma recursiva (sem usar lac¸os for, while ou goto):

- a) Uma func¸˜ao que imprime todos os n´umeros de 1 at´e n em ordem crescente.

```
1 void imprimir_crescente(int n);
2 // Exemplo: imprimir_crescente (5) imprime: 1 2 3 4 5
```

- b) Uma func¸˜ao que imprime todos os n´umeros de n at´e 1 em ordem decrescente.

```
1 void imprimir_decrescente(int n);
2 // Exemplo: imprimir_decrescente (5) imprime: 5 4 3 2 1
```

Pergunta para reflex˜ao: O que acontece se vocˆe inverter a ordem da impress˜ao e da chamada recursiva em cada func¸˜ao? Desenhe a pilha de chamadas para n = 3 em ambos os casos e explique por que a ordem de impress˜ao muda.

## Dica

A posic¸˜ao do cout em relac¸˜ao `a chamada recursiva determina se a impress˜ao ocorre na “ida” ou na “volta” da recurs˜ao.

## Exerc´ıcio 6 — Soma e Produto Recursivos

Implemente func¸˜oes recursivas que, dado um array de inteiros e seu tamanho, calculam: a) A soma de todos os elementos do array.

```
1 int soma_array(int arr[], int n);
2 // Exemplo: soma_array([1, 2, 3, 4, 5], 5) = 15
```

b) O produto de todos os elementos do array.

```
1 long long produto_array(int arr[], int n);
2 // Exemplo: produto_array([1, 2, 3, 4, 5], 5) = 120
```


## Desafio Extra

Implemente uma vers˜ao alternativa que funciona com long long para evitar overflow em arrays grandes, e que retorna 0 se algum elemento for zero (otimizac¸˜ao).

## Dica

Use a t ´ecnica de considerar arr[0] como elemento atual e arr+1 como o restante do array (passando n-1).

## Exerc´ıcio 7 — Potˆencia Recursiva Otimizada

- a) Implemente a vers˜ao ingˆenua (complexidade O(n)):

```
1 int potencia_ingenua(int base , int expoente);
2 // Exemplo: potencia_ingenua(2, 5) = 2 * 2 * 2 * 2 * 2 = 32
```

- b) Implemente a vers˜ao otimizada (exponenciac¸˜ao r ´apida) usando a propriedade matem´atica:

```
1 long long potencia_rapida(long long base , int expoente);
2 // Exemplo: potencia_rapida(2, 10) = 1024
3 // Complexidade: O(log n)
```

- c) Teste ambas as func¸˜oes para expoentes grandes (ex: 230, 250) e compare o n´umero de chamadas recursivas. Use um contador global para medir.

## Desafio Extra

Implemente uma vers˜ao que funciona com expoentes negativos, retornando double.

## Exerc´ıcio 8 — Fibonacci com An´alise Emp´ırica de Complexidade

- a) Implemente a vers˜ao recursiva ingˆenua de Fibonacci:

```
1 int fibonacci(int n);
2 // F(0) = 0, F(1) = 1
3 // F(n) = F(n-1) + F(n-2) para n > 1
```

- b) Modifique a func¸˜ao para contar quantas vezes ela e´ chamada durante a execuc¸˜ao. Use uma vari ´avel global ou um parˆametro por referˆencia:

```
1 long long contador_chamadas = 0;
2
3 int fibonacci_contador(int n) {
4 contador_chamadas ++;
5 // ... resto do codigo
6 }
```

- c) Execute para n = 5, 10, 15, 20, 25, 30 e preencha a tabela abaixo:


| n Fibonacci(n) Nº de Chamadas Tempo (ms) |
| --- |
| 5 |
| 10 |
| 15 |
| 20 |
| 25 |
| 30 |

Use a biblioteca <chrono> para medir o tempo de execuc¸˜ao:

```
1 #include <chrono >
2 using namespace std:: chrono;
3
4 auto inicio = high_resolution_clock ::now();
5 int resultado = fibonacci_contador(n);
6 auto fim = high_resolution_clock ::now();
7 auto duracao = duration_cast <milliseconds >(fim - inicio);
```

d) Pergunta para relat ´orio: Por que o n´umero de chamadas cresce t ˜ao rapidamente? Qual a relac¸˜ao com a complexidade O(2n)? Em que momento a vers˜ao recursiva ingˆenua se torna invi ´avel na pr´atica?

Dica

```
O n´umero de chamadas para calcular F(n) e´ aproximadamente 2 ×F(n + 1) − 1.
```

## Exerc´ıcio 9 — Recurs˜ao sobre Strings

Implemente func¸˜oes recursivas que (sem usar lac¸os):

a) Verificam se uma string e´ pal´ındromo (l ˆe-se igual de frente para tr ´as, ignorando diferenc¸as entre mai´usculas e min´usculas).

```
1 bool eh_palindromo(std:: string s, int inicio , int fim);
2 // Exemplos: "radar", "osso", "arara", "Reviver", "Ame a ema"
```

- b) Invertem uma string.

```
1 std:: string inverter(std:: string s, int inicio , int fim);
2 // Exemplo: inverter("recursao", 0, 7) = "oasrucer"
```

c) Contam quantas vogais (a, e, i, o, u — mai´usculas ou min´usculas) existem em uma string.

```
1 int contar_vogais(std:: string s, int pos);
2 // Exemplo: contar_vogais("Algoritmos", 0) = 4
```

## Desafio Extra

Modifique a func¸˜ao de pal´ındromo para ignorar espac¸os e acentos. Exemplo: “A mala nada na lama” deve ser considerado pal´ındromo.

## Exerc´ıcio 10 — Desafio: N´umero de Passos para Reduzir a Zero

Dado um n´umero inteiro n˜ao-negativo num, retorne o n´umero de passos para reduzi-lo a zero seguindo as regras:

- Se o n´umero for par, divida por 2

- Se o n´umero for ´ımpar, subtraia 1


## Lista de Exerc´ıcios

## Implemente de forma recursiva:

int passos_para_zero(int num);

1

## Exemplo passo a passo para num = 14:

14 ´e par -> 7 (1 passo)

7 ´e ´ımpar -> 6 (2 passos)

6 ´e par -> 3 (3 passos)

3 ´e ´ımpar -> 2 (4 passos)

2 ´e par -> 1 (5 passos)

1 ´e ´ımpar -> 0 (6 passos)

Total: 6 passos

## Exemplos adicionais:

- passos para zero(8) = 4

- passos para zero(123) = 12

## Desafio Extra

Vocˆe consegue pensar em uma soluc¸˜ao usando operadores bitwise que resolve em O(1) (tempo constante)?

Dica: O n´umero de passos est´a relacionado com a posic¸˜ao do bit 1 mais significativo e a quantidade total de bits 1.
