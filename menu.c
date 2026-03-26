#include "menu.h"
#include "examples.h"
#include "utils.h"
#include <stdio.h>
#include <stdlib.h>

// ============================================================================
// IMPLEMENTACAO DO SISTEMA DE MENU
// ============================================================================

// ============================================================================
// FUNCAO: exibir_menu
// ============================================================================
// Exibe o menu principal com todas as opcoes disponiveis
// ============================================================================
void exibir_menu(void) {

    // Exibe o cabecalho do programa
    imprimir_cabecalho("ARVORES BINARIAS - PROGRAMA DIDATICO");
    
    // Exibe as opcoes do menu
    printf("\nEscolha uma opcao:\n\n");
    
    printf("1. Exemplo de percurso pre-ordem\n");
    printf("2. Exemplo de percurso em-ordem\n");
    printf("3. Exemplo de percurso pos-ordem\n");
    printf("4. Comparar arvore balanceada e degenerada\n");
    printf("5. Exemplo: no e insercao\n");
    printf("6. Mostra os tres percursos na mesma arvore\n");
    printf("7. Demonstra buscas com sucesso e sem sucesso\n");
    printf("8. Calcular altura da arvore\n");
    printf("9. Comparar custo de busca entre duas arvores\n");
    printf("10. Combina altura com analise de custo de busca\n");

    printf("11. Sair\n");

    imprimir_separador(70);
}

// ============================================================================
// FUNCAO: processar_opcao
// ============================================================================
// Processa a escolha do usuario e executa o exemplo correspondente
// Retorna: 1 se deve continuar no menu, 0 se deve sair
// ============================================================================
int processar_opcao(int opcao) {
    // Usa um switch para processar cada opcao do menu
    switch (opcao) {
        // Opcao 1: Percurso pre-ordem
        case 1:
            exemplo_preordem();
            return 1;  // Continua no menu
        
        // Opcao 2: Percurso em-ordem
        case 2:
            exemplo_emordem();
            return 1;  // Continua no menu
        
        // Opcao 3: Percurso pos-ordem
        case 3:
            exemplo_posordem();
            return 1;  // Continua no menu

        // Opcao 4: Comparar balanceada e degenerada
        case 4:
            exemplo_comparar_balanceada_degenerada();
            return 1;  // Continua no menu
        
        // Opcao 5: No e insercao
        case 5:
            exemplo_no_e_insercao();
            return 1;  // Continua no menu
        
        // Opcao 6: Percursos
        case 6:
            exemplo_percursos();
            return 1;  // Continua no menu
        
        // Opcao 7: Busca
        case 7:
            exemplo_busca();
            return 1;  // Continua no menu


        // Opcao 8: Calcular altura
        case 8:
            exemplo_altura();
            return 1;  // Continua no menu


        // Opcao 9: Comparar custo de busca
        case 9:
            exemplo_comparar_custo_busca();
            return 1;  // Continua no menu


        // Opcao 10: Altura e custo
        case 10:
            exemplo_altura_e_custo();
            return 1;  // Continua no menu
        
        // Opcao 11: Sair
        case 11:
            printf("\nEncerrando o programa. Ate logo!\n");
            return 0;  // Sai do menu
        
        // Opcao invalida
        default:
            printf("\nOpcao invalida! Tente novamente.\n");
            aguardar_enter();
            return 1;  // Continua no menu
    }
}

// ============================================================================
// FUNCAO: executar_menu_principal
// ============================================================================
// Executa o loop principal do programa
// Continua exibindo o menu ate o usuario escolher "Sair"
// ============================================================================
void executar_menu_principal(void) {
    // Variavel para armazenar a opcao escolhida pelo usuario
    int opcao;
    
    // Variavel para controlar se deve continuar no menu
    int continuar = 1;
    
    // Loop principal: continua enquanto continuar for 1
    while (continuar) {
        // Exibe o menu
        exibir_menu();
        
        // Solicita a entrada do usuario
        printf("Digite o numero da opcao desejada: ");
        
        // Le a opcao do usuario usando scanf
        // %d le um numero inteiro
        int resultado = scanf("%d", &opcao);
        
        // Verifica se scanf conseguiu ler um numero valido
        if (resultado != 1) {
            // Se nao conseguiu ler um numero, limpa o buffer e mostra erro
            limpar_buffer();
            printf("\nErro: Digite um numero valido!\n");
            aguardar_enter();
            continue;  // Volta ao inicio do loop
        }
        
        // Limpa o buffer apos ler a opcao
        limpar_buffer();
        
        // Processa a opcao e atualiza a variavel continuar
        continuar = processar_opcao(opcao);
    }
}
