#include <stdio.h>
#include <stdbool.h>

const unsigned char LER         = (1 << 0); // 0x01
const unsigned char ESCREVER    = (1 << 1); // 0x02
const unsigned char EXECUTAR   = (1 << 2); // 0x04
const unsigned char DELETAR     = (1 << 3); // 0x08
const unsigned char ADMINISTRAR = (1 << 4); // 0x10


inline void ligar_permissao(unsigned char *permissoes, unsigned char mascara) {
    *permissoes |= mascara;
}

inline void desligar_permissao(unsigned char *permissoes, unsigned char mascara) {
    *permissoes &= ~mascara;
}

inline bool verificar_permissao(unsigned char permissoes, unsigned char mascara) {
    return (permissoes & mascara) != 0;
}

unsigned char intersecao_permissoes(unsigned char user1, unsigned char user2) {
    return user1 & user2;
}

bool pode_administrar_e_executar(unsigned char permissoes) {
    unsigned char mascara_combinada = ADMINISTRAR | EXECUTAR;
    return (permissoes & mascara_combinada) == mascara_combinada;
}

int main() {
    unsigned char usuario1 = 0;

    ligar_permissao(&usuario1, LER);
    ligar_permissao(&usuario1, EXECUTAR);
    ligar_permissao(&usuario1, ADMINISTRAR);

    if (pode_administrar_e_executar(usuario1)) {
        printf("Usuario 1 pode administrar e executar!\n");
    } else {
        printf("Usuario 1 NAO pode administrar e executar!\n");
    }

    desligar_permissao(&usuario1, EXECUTAR);

    if (pode_administrar_e_executar(usuario1)) {
        printf("Usuario 1 pode administrar e executar!\n");
    } else {
        printf("Usuario 1 NAO pode administrar e executar apos remover EXECUTAR.\n");
    }

    return 0;
}