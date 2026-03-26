#include "utils.h"
#include <stdio.h>

// ============================================================================
// IMPLEMENTACAO DAS FUNCOES UTILITARIAS
// ============================================================================

// ============================================================================
// FUNCAO: limpar_buffer
// ============================================================================
// Remove caracteres restantes no buffer de entrada (stdin)
// Util apos usar scanf para ler um numero, pois deixa a quebra de linha (\n)
// ============================================================================
void limpar_buffer(void) {
    // Declara uma variavel para armazenar cada caractere lido
    int c;
    
    // Le caracteres do stdin ate encontrar uma quebra de linha ou EOF
    // getchar() le um caractere de cada vez
    // != '\n' continua enquanto nao for quebra de linha
    while ((c = getchar()) != '\n' && c != EOF) {
        // Simplesmente descarta o caractere lido
        // O loop continua ate limpar todo o buffer
    }
}

// ============================================================================
// FUNCAO: aguardar_enter
// ============================================================================
// Pausa a execucao e aguarda o usuario pressionar Enter
// Usada para permitir que o usuario leia a saida antes de voltar ao menu
// ============================================================================
void aguardar_enter(void) {
    // Exibe uma mensagem informando ao usuario que deve pressionar Enter
    printf("\n[Pressione ENTER para continuar...]\n");
    
    // Aguarda o usuario pressionar Enter
    // getchar() bloqueia a execucao ate receber um caractere
    getchar();
}

// ============================================================================
// FUNCAO: imprimir_separador
// ============================================================================
// Imprime uma linha de separacao visual
// Util para organizar visualmente a saida do programa
// ============================================================================
void imprimir_separador(int comprimento) {
    // Declara um contador para o loop
    int i;
    
    // Loop que imprime 'comprimento' vezes o caractere '='
    for (i = 0; i < comprimento; i++) {
        printf("=");
    }
    
    // Imprime uma quebra de linha apos a serie de '='
    printf("\n");
}

// ============================================================================
// FUNCAO: imprimir_cabecalho
// ============================================================================
// Imprime um cabecalho formatado com um titulo
// Cria uma separacao visual clara para cada secao do programa
// ============================================================================
void imprimir_cabecalho(const char *titulo) {
    // Imprime uma linha de separacao com 70 caracteres
    imprimir_separador(70);
    
    // Imprime o titulo centralizado (com espaco antes)
    printf(">>> %s\n", titulo);
    
    // Imprime outra linha de separacao
    imprimir_separador(70);
}

// ============================================================================
// FUNCAO: imprimir_rodape
// ============================================================================
// Imprime um rodape formatado com uma mensagem
// ============================================================================
void imprimir_rodape(const char *mensagem) {
    // Imprime uma linha de separacao com 70 caracteres
    imprimir_separador(70);
    
    // Imprime a mensagem
    printf("%s\n", mensagem);
    
    // Imprime outra linha de separacao
    imprimir_separador(70);
}
