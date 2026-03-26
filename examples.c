#include "examples.h"
#include "tree.h"
#include "utils.h"
#include <stdio.h>
#include <stdlib.h>

// ============================================================================
// IMPLEMENTACAO DOS EXEMPLOS DIDATICOS
// ============================================================================
// Cada funcao implementa um exemplo isolado
// Cada uma cria suas proprias arvores e as destroi ao final
// ============================================================================

// ============================================================================
// EXEMPLO 1: Percurso Pre-Ordem
// ============================================================================
// Demonstra o percurso pre-ordem: raiz -> esquerda -> direita
// A raiz e visitada PRIMEIRO
// ============================================================================
void exemplo_preordem(void) {
    imprimir_cabecalho("EXEMPLO 1: Percurso Pre-Ordem");
    
    printf("\nO percurso pre-ordem segue a ordem: RAIZ -> ESQUERDA -> DIREITA\n");
    printf("Isso significa que visitamos o no ANTES de seus filhos.\n\n");
    
    // Cria uma arvore de exemplo
    printf("Montando arvore de exemplo...\n");
    No *raiz = NULL;
    
    // Insere valores na arvore
    // A primeira insercao cria a raiz
    raiz = inserir(raiz, 20);
    raiz = inserir(raiz, 8);
    raiz = inserir(raiz, 3);
    raiz = inserir(raiz, 1);
    raiz = inserir(raiz, 7);
    raiz = inserir(raiz, 31);
    raiz = inserir(raiz, 21);
    raiz = inserir(raiz, 40);
    
    printf("Arvore montada com valores: 20, 8, 3, 1, 7, 31, 21, 40\n\n");
    
    // Executa o percurso pre-ordem
    printf("Executando percurso pre-ordem...\n");
    printf("Resultado: ");
    preordem(raiz);
    printf("\n\n");
    
    // Explica por que a raiz aparece primeiro
    printf("Observe que o valor 20 (raiz) aparece PRIMEIRO.\n");
    printf("Depois vem os valores da esquerda (8, 3, 1, 7)\n");
    printf("E finalmente os valores da direita (31, 21, 40)\n");
    
    // Libera a memoria
    destruir_arvore(raiz);
    
    aguardar_enter();
}

// ============================================================================
// EXEMPLO 2: Percurso Em-Ordem
// ============================================================================
// Demonstra o percurso em-ordem: esquerda -> raiz -> direita
// Em uma BST, produz valores em ordem CRESCENTE
// ============================================================================
void exemplo_emordem(void) {
    imprimir_cabecalho("EXEMPLO 2: Percurso Em-Ordem");
    
    printf("\nO percurso em-ordem segue a ordem: ESQUERDA -> RAIZ -> DIREITA\n");
    printf("Em uma arvore binaria de busca, isso produz valores em ordem CRESCENTE!\n\n");
    
    // Cria uma arvore de exemplo
    printf("Montando arvore de exemplo...\n");
    No *raiz = NULL;
    
    // Insere valores na arvore
    raiz = inserir(raiz, 20);
    raiz = inserir(raiz, 8);
    raiz = inserir(raiz, 3);
    raiz = inserir(raiz, 1);
    raiz = inserir(raiz, 7);
    raiz = inserir(raiz, 31);
    raiz = inserir(raiz, 21);
    raiz = inserir(raiz, 40);
    
    printf("Arvore montada com valores: 20, 8, 3, 1, 7, 31, 21, 40\n\n");
    
    // Executa o percurso em-ordem
    printf("Executando percurso em-ordem...\n");
    printf("Resultado: ");
    emordem(raiz);
    printf("\n\n");
    
    // Explica a propriedade importante
    printf("Observe que os valores aparecem em ordem CRESCENTE!\n");
    printf("Isso e uma propriedade especial da arvore binaria de busca.\n");
    printf("O percurso em-ordem sempre produz valores ordenados em uma BST.\n");
    
    // Libera a memoria
    destruir_arvore(raiz);
    
    aguardar_enter();
}

// ============================================================================
// EXEMPLO 3: Percurso Pos-Ordem
// ============================================================================
// Demonstra o percurso pos-ordem: esquerda -> direita -> raiz
// A raiz e visitada ULTIMO
// ============================================================================
void exemplo_posordem(void) {
    imprimir_cabecalho("EXEMPLO 3: Percurso Pos-Ordem");
    
    printf("\nO percurso pos-ordem segue a ordem: ESQUERDA -> DIREITA -> RAIZ\n");
    printf("A raiz e visitada DEPOIS de seus filhos.\n\n");
    
    // Cria uma arvore de exemplo
    printf("Montando arvore de exemplo...\n");
    No *raiz = NULL;
    
    // Insere valores na arvore
    raiz = inserir(raiz, 20);
    raiz = inserir(raiz, 8);
    raiz = inserir(raiz, 3);
    raiz = inserir(raiz, 1);
    raiz = inserir(raiz, 7);
    raiz = inserir(raiz, 31);
    raiz = inserir(raiz, 21);
    raiz = inserir(raiz, 40);
    
    printf("Arvore montada com valores: 20, 8, 3, 1, 7, 31, 21, 40\n\n");
    
    // Executa o percurso pos-ordem
    printf("Executando percurso pos-ordem...\n");
    printf("Resultado: ");
    posordem(raiz);
    printf("\n\n");
    
    // Explica por que a raiz aparece ultimo
    printf("Observe que o valor 20 (raiz) aparece ULTIMO.\n");
    printf("Primeiro vem os valores da esquerda (1, 7, 3, 8)\n");
    printf("Depois os valores da direita (21, 40, 31)\n");
    printf("E finalmente a raiz (20)\n\n");
    printf("Este percurso e util para remover nos,\n");
    printf("pois processa os filhos ANTES do pai.\n");
    
    // Libera a memoria
    destruir_arvore(raiz);
    
    aguardar_enter();
}

// ============================================================================
// EXEMPLO 8: Calcular Altura da Arvore
// ============================================================================
// Demonstra como calcular a altura de uma arvore
// ============================================================================
void exemplo_altura(void) {
    imprimir_cabecalho("EXEMPLO 8: Calcular Altura da Arvore");
    
    printf("\nAltura da arvore = numero de arestas do caminho mais longo ate uma folha\n");
    printf("Definicao:\n");
    printf("  - Arvore vazia: altura = -1\n");
    printf("  - No folha (sem filhos): altura = 0\n");
    printf("  - No com filhos: altura = 1 + max(altura_esq, altura_dir)\n\n");
    
    // Cria uma arvore de exemplo
    printf("Montando arvore de exemplo...\n");
    No *raiz = NULL;
    
    // Insere valores na arvore
    raiz = inserir(raiz, 20);
    raiz = inserir(raiz, 8);
    raiz = inserir(raiz, 3);
    raiz = inserir(raiz, 1);
    raiz = inserir(raiz, 7);
    raiz = inserir(raiz, 31);
    raiz = inserir(raiz, 21);
    raiz = inserir(raiz, 40);
    
    printf("Arvore montada com valores: 20, 8, 3, 1, 7, 31, 21, 40\n\n");
    
    // Calcula a altura
    int h = altura(raiz);
    
    printf("Altura calculada: %d\n\n", h);
    printf("Isso significa que o caminho mais longo da raiz ate uma folha\n");
    printf("passa por %d arestas.\n", h);
    
    // Libera a memoria
    destruir_arvore(raiz);
    
    aguardar_enter();
}

// ============================================================================
// EXEMPLO 4: Comparar Arvore Balanceada e Degenerada
// ============================================================================
// Cria duas arvores com a mesma quantidade de elementos:
// Uma balanceada e outra degenerada
// ============================================================================
void exemplo_comparar_balanceada_degenerada(void) {
    imprimir_cabecalho("EXEMPLO 4: Comparar Arvore Balanceada vs Degenerada");
    
    printf("\nVamos criar duas arvores com os MESMOS 7 valores,\n");
    printf("mas em ordens diferentes para ver como isso afeta a altura.\n\n");
    
    // ========== ARVORE BALANCEADA ==========
    printf("--- ARVORE BALANCEADA ---\n");
    printf("Inserindo valores em ordem: 20, 8, 31, 3, 15, 25, 40\n");
    No *balanceada = NULL;
    balanceada = inserir(balanceada, 20);
    balanceada = inserir(balanceada, 8);
    balanceada = inserir(balanceada, 31);
    balanceada = inserir(balanceada, 3);
    balanceada = inserir(balanceada, 15);
    balanceada = inserir(balanceada, 25);
    balanceada = inserir(balanceada, 40);
    
    // Calcula altura e numero de nos
    int altura_bal = altura(balanceada);
    int nos_bal = contar_nos(balanceada);
    
    printf("Altura: %d\n", altura_bal);
    printf("Numero de nos: %d\n", nos_bal);
    printf("Percurso em-ordem: ");
    emordem(balanceada);
    printf("\n\n");
    
    // ========== ARVORE DEGENERADA ==========
    printf("--- ARVORE DEGENERADA (como lista encadeada) ---\n");
    printf("Inserindo valores em ordem: 1, 3, 8, 15, 20, 25, 31, 40\n");
    No *degenerada = NULL;
    degenerada = inserir(degenerada, 1);
    degenerada = inserir(degenerada, 3);
    degenerada = inserir(degenerada, 8);
    degenerada = inserir(degenerada, 15);
    degenerada = inserir(degenerada, 20);
    degenerada = inserir(degenerada, 25);
    degenerada = inserir(degenerada, 31);
    degenerada = inserir(degenerada, 40);
    
    // Calcula altura e numero de nos
    int altura_deg = altura(degenerada);
    int nos_deg = contar_nos(degenerada);
    
    printf("Altura: %d\n", altura_deg);
    printf("Numero de nos: %d\n", nos_deg);
    printf("Percurso em-ordem: ");
    emordem(degenerada);
    printf("\n\n");
    
    // ========== ANALISE ==========
    printf("--- ANALISE ---\n");
    printf("Arvore balanceada: altura = %d (mais eficiente)\n", altura_bal);
    printf("Arvore degenerada: altura = %d (menos eficiente)\n", altura_deg);
    printf("\nAmbas tem %d nos, mas alturas diferentes!\n", nos_bal);
    printf("A arvore degenerada se comporta como uma lista encadeada.\n");
    printf("Isso torna as buscas muito mais lentas.\n");
    
    // Libera a memoria
    destruir_arvore(balanceada);
    destruir_arvore(degenerada);
    
    aguardar_enter();
}

// ============================================================================
// EXEMPLO 9: Comparar Custo de Busca Entre Duas Arvores
// ============================================================================
// Busca o mesmo valor em duas arvores diferentes
// Mostra quantas comparacoes cada uma exige
// ============================================================================
void exemplo_comparar_custo_busca(void) {
    imprimir_cabecalho("EXEMPLO 9: Comparar Custo de Busca Entre Duas Arvores");
    
    printf("\nVamos buscar o valor 7 em duas arvores diferentes\n");
    printf("e contar quantas comparacoes cada uma exige.\n\n");
    
    // ========== ARVORE 1 (Balanceada) ==========
    printf("--- ARVORE 1 (Balanceada) ---\n");
    printf("Valores: 20, 8, 31, 3, 15, 25, 40\n");
    No *arvore1 = NULL;
    arvore1 = inserir(arvore1, 20);
    arvore1 = inserir(arvore1, 8);
    arvore1 = inserir(arvore1, 31);
    arvore1 = inserir(arvore1, 3);
    arvore1 = inserir(arvore1, 15);
    arvore1 = inserir(arvore1, 25);
    arvore1 = inserir(arvore1, 40);
    
    // Busca com contagem de comparacoes
    int comp1 = 0;
    No *resultado1 = buscar_com_contagem(arvore1, 7, &comp1);
    
    printf("Buscando valor 7...\n");
    printf("Comparacoes realizadas: %d\n", comp1);
    if (resultado1 != NULL) {
        printf("Resultado: Valor encontrado!\n");
    } else {
        printf("Resultado: Valor NAO encontrado.\n");
    }
    printf("\n");
    
    // ========== ARVORE 2 (Degenerada) ==========
    printf("--- ARVORE 2 (Degenerada) ---\n");
    printf("Valores: 1, 3, 8, 15, 20, 25, 31, 40\n");
    No *arvore2 = NULL;
    arvore2 = inserir(arvore2, 1);
    arvore2 = inserir(arvore2, 3);
    arvore2 = inserir(arvore2, 8);
    arvore2 = inserir(arvore2, 15);
    arvore2 = inserir(arvore2, 20);
    arvore2 = inserir(arvore2, 25);
    arvore2 = inserir(arvore2, 31);
    arvore2 = inserir(arvore2, 40);
    
    // Busca com contagem de comparacoes
    int comp2 = 0;
    No *resultado2 = buscar_com_contagem(arvore2, 7, &comp2);
    
    printf("Buscando valor 7...\n");
    printf("Comparacoes realizadas: %d\n", comp2);
    if (resultado2 != NULL) {
        printf("Resultado: Valor encontrado!\n");
    } else {
        printf("Resultado: Valor NAO encontrado.\n");
    }
    printf("\n");
    
    // ========== ANALISE ==========
    printf("--- ANALISE ---\n");
    printf("Arvore 1 (balanceada) exigiu %d comparacoes\n", comp1);
    printf("Arvore 2 (degenerada) exigiu %d comparacoes\n", comp2);
    if (comp1 < comp2) {
        printf("A arvore balanceada foi mais eficiente!\n");
    } else if (comp1 > comp2) {
        printf("A arvore degenerada foi mais eficiente neste caso.\n");
    } else {
        printf("Ambas exigiram o mesmo numero de comparacoes.\n");
    }
    
    // Libera a memoria
    destruir_arvore(arvore1);
    destruir_arvore(arvore2);
    
    aguardar_enter();
}

// ============================================================================
// EXEMPLO 5: No e Insercao
// ============================================================================
// Demonstra a estrutura de um no e a insercao passo a passo
// ============================================================================
void exemplo_no_e_insercao(void) {
    imprimir_cabecalho("EXEMPLO 5: No e Insercao");
    
    printf("\nUm no de arvore binaria contem:\n");
    printf("  - chave: um valor inteiro\n");
    printf("  - esq: ponteiro para o filho esquerdo (ou NULL)\n");
    printf("  - dir: ponteiro para o filho direito (ou NULL)\n\n");
    
    printf("Regra de insercao em Arvore Binaria de Busca:\n");
    printf("  - Se valor < chave do no: vai para ESQUERDA\n");
    printf("  - Se valor > chave do no: vai para DIREITA\n");
    printf("  - Se valor == chave do no: nao insere (evita duplicatas)\n\n");
    
    printf("--- DEMONSTRACAO DE INSERCAO PASSO A PASSO ---\n\n");
    
    // Cria uma arvore vazia
    No *raiz = NULL;
    
    // Insere 20 (primeira insercao cria a raiz)
    printf("Inserindo 20...\n");
    printf("  A arvore esta vazia, entao 20 se torna a RAIZ.\n\n");
    raiz = inserir(raiz, 20);
    
    // Insere 8
    printf("Inserindo 8...\n");
    printf("  Comparacao: 8 < 20 (raiz)\n");
    printf("  8 e menor, entao vai para a ESQUERDA de 20.\n\n");
    raiz = inserir(raiz, 8);
    
    // Insere 31
    printf("Inserindo 31...\n");
    printf("  Comparacao: 31 > 20 (raiz)\n");
    printf("  31 e maior, entao vai para a DIREITA de 20.\n\n");
    raiz = inserir(raiz, 31);
    
    // Insere 3
    printf("Inserindo 3...\n");
    printf("  Comparacao 1: 3 < 20 (raiz) -> vai para esquerda\n");
    printf("  Comparacao 2: 3 < 8 (filho esquerdo) -> vai para esquerda de 8\n");
    printf("  3 e inserido como filho esquerdo de 8.\n\n");
    raiz = inserir(raiz, 3);
    
    // Insere 15
    printf("Inserindo 15...\n");
    printf("  Comparacao 1: 15 < 20 (raiz) -> vai para esquerda\n");
    printf("  Comparacao 2: 15 > 8 (filho esquerdo) -> vai para direita de 8\n");
    printf("  15 e inserido como filho direito de 8.\n\n");
    raiz = inserir(raiz, 15);
    
    // Mostra a arvore final
    printf("--- ARVORE FINAL ---\n");
    printf("Percurso em-ordem: ");
    emordem(raiz);
    printf("\n\n");
    
    printf("A arvore agora contem: 3, 8, 15, 20, 31\n");
    printf("Note que o percurso em-ordem produz valores em ordem crescente!\n");
    
    // Libera a memoria
    destruir_arvore(raiz);
    
    aguardar_enter();
}

// ============================================================================
// EXEMPLO 6: Percursos
// ============================================================================
// Mostra os tres percursos (pre, em, pos) na mesma arvore
// ============================================================================
void exemplo_percursos(void) {
    imprimir_cabecalho("EXEMPLO 6: Os Tres Percursos");
    
    printf("\nVamos usar a MESMA arvore e mostrar os tres percursos diferentes.\n");
    printf("O que muda e apenas a ORDEM em que visitamos os nos.\n\n");
    
    // Cria uma arvore de exemplo
    printf("Montando arvore de exemplo...\n");
    No *raiz = NULL;
    
    raiz = inserir(raiz, 20);
    raiz = inserir(raiz, 8);
    raiz = inserir(raiz, 31);
    raiz = inserir(raiz, 3);
    raiz = inserir(raiz, 15);
    raiz = inserir(raiz, 25);
    raiz = inserir(raiz, 40);
    
    printf("Arvore montada com valores: 20, 8, 31, 3, 15, 25, 40\n\n");
    
    // Mostra os tres percursos
    printf("--- PRE-ORDEM (Raiz -> Esquerda -> Direita) ---\n");
    printf("Resultado: ");
    preordem(raiz);
    printf("\n");
    printf("A raiz aparece PRIMEIRO.\n\n");
    
    printf("--- EM-ORDEM (Esquerda -> Raiz -> Direita) ---\n");
    printf("Resultado: ");
    emordem(raiz);
    printf("\n");
    printf("Valores aparecem em ordem CRESCENTE (propriedade da BST).\n\n");
    
    printf("--- POS-ORDEM (Esquerda -> Direita -> Raiz) ---\n");
    printf("Resultado: ");
    posordem(raiz);
    printf("\n");
    printf("A raiz aparece ULTIMO.\n\n");
    
    printf("Observe que a arvore e a MESMA em todos os casos.\n");
    printf("Apenas a ordem de visita dos nos muda!\n");
    
    // Libera a memoria
    destruir_arvore(raiz);
    
    aguardar_enter();
}

// ============================================================================
// EXEMPLO 7: Busca
// ============================================================================
// Demonstra busca com sucesso e sem sucesso
// ============================================================================
void exemplo_busca(void) {
    imprimir_cabecalho("EXEMPLO 7: Busca na Arvore");
    
    printf("\nVamos demonstrar buscas com sucesso e sem sucesso.\n\n");
    
    // Cria uma arvore de exemplo
    printf("Montando arvore de exemplo...\n");
    No *raiz = NULL;
    
    raiz = inserir(raiz, 20);
    raiz = inserir(raiz, 8);
    raiz = inserir(raiz, 31);
    raiz = inserir(raiz, 3);
    raiz = inserir(raiz, 15);
    raiz = inserir(raiz, 25);
    raiz = inserir(raiz, 40);
    
    printf("Arvore montada com valores: 20, 8, 31, 3, 15, 25, 40\n\n");
    
    // ========== BUSCA COM SUCESSO ==========
    printf("--- BUSCA COM SUCESSO ---\n");
    printf("Buscando valor 15...\n");
    
    // Busca com contagem
    int comp1 = 0;
    No *resultado1 = buscar_com_contagem(raiz, 15, &comp1);
    
    printf("Comparacoes realizadas: %d\n", comp1);
    if (resultado1 != NULL) {
        printf("Resultado: VALOR ENCONTRADO!\n");
        printf("Chave do no encontrado: %d\n", resultado1->chave);
    }
    printf("\n");
    
    // ========== BUSCA SEM SUCESSO ==========
    printf("--- BUSCA SEM SUCESSO ---\n");
    printf("Buscando valor 50...\n");
    
    // Busca com contagem
    int comp2 = 0;
    No *resultado2 = buscar_com_contagem(raiz, 50, &comp2);
    
    printf("Comparacoes realizadas: %d\n", comp2);
    if (resultado2 != NULL) {
        printf("Resultado: VALOR ENCONTRADO!\n");
    } else {
        printf("Resultado: VALOR NAO ENCONTRADO.\n");
        printf("O valor 50 nao existe na arvore.\n");
    }
    printf("\n");
    
    // ========== OUTRA BUSCA COM SUCESSO ==========
    printf("--- OUTRA BUSCA COM SUCESSO ---\n");
    printf("Buscando valor 3...\n");
    
    // Busca com contagem
    int comp3 = 0;
    No *resultado3 = buscar_com_contagem(raiz, 3, &comp3);
    
    printf("Comparacoes realizadas: %d\n", comp3);
    if (resultado3 != NULL) {
        printf("Resultado: VALOR ENCONTRADO!\n");
    }
    
    // Libera a memoria
    destruir_arvore(raiz);
    
    aguardar_enter();
}

// ============================================================================
// EXEMPLO 10: Altura e Custo
// ============================================================================
// Combina calculo de altura com analise de custo de busca
// ============================================================================
void exemplo_altura_e_custo(void) {
    imprimir_cabecalho("EXEMPLO 10: Altura e Custo de Busca");
    
    printf("\nVamos demonstrar como a altura da arvore afeta o custo de busca.\n");
    printf("Arvores com menor altura geralmente exigem menos comparacoes.\n\n");
    
    // ========== ARVORE 1 (Altura baixa) ==========
    printf("--- ARVORE 1 (Altura baixa - mais balanceada) ---\n");
    printf("Inserindo valores: 20, 10, 30, 5, 15, 25, 35\n");
    No *arvore1 = NULL;
    arvore1 = inserir(arvore1, 20);
    arvore1 = inserir(arvore1, 10);
    arvore1 = inserir(arvore1, 30);
    arvore1 = inserir(arvore1, 5);
    arvore1 = inserir(arvore1, 15);
    arvore1 = inserir(arvore1, 25);
    arvore1 = inserir(arvore1, 35);
    
    int altura1 = altura(arvore1);
    int nos1 = contar_nos(arvore1);
    
    printf("Altura: %d\n", altura1);
    printf("Numero de nos: %d\n", nos1);
    
    // Busca na arvore 1
    int comp1 = 0;
    buscar_com_contagem(arvore1, 5, &comp1);
    printf("Buscando 5: %d comparacoes\n\n", comp1);
    
    // ========== ARVORE 2 (Altura alta) ==========
    printf("--- ARVORE 2 (Altura alta - degenerada) ---\n");
    printf("Inserindo valores: 1, 2, 3, 4, 5, 6, 7\n");
    No *arvore2 = NULL;
    arvore2 = inserir(arvore2, 1);
    arvore2 = inserir(arvore2, 2);
    arvore2 = inserir(arvore2, 3);
    arvore2 = inserir(arvore2, 4);
    arvore2 = inserir(arvore2, 5);
    arvore2 = inserir(arvore2, 6);
    arvore2 = inserir(arvore2, 7);
    
    int altura2 = altura(arvore2);
    int nos2 = contar_nos(arvore2);
    
    printf("Altura: %d\n", altura2);
    printf("Numero de nos: %d\n", nos2);
    
    // Busca na arvore 2
    int comp2 = 0;
    buscar_com_contagem(arvore2, 5, &comp2);
    printf("Buscando 5: %d comparacoes\n\n", comp2);
    
    // ========== ANALISE ==========
    printf("--- ANALISE ---\n");
    printf("Arvore 1: altura = %d, comparacoes para buscar 5 = %d\n", altura1, comp1);
    printf("Arvore 2: altura = %d, comparacoes para buscar 5 = %d\n", altura2, comp2);
    printf("\nAmbas tem %d nos, mas alturas diferentes!\n", nos1);
    printf("Arvore 1 (mais balanceada) exigiu menos comparacoes.\n");
    printf("Arvore 2 (degenerada) exigiu mais comparacoes.\n");
    printf("\nConclusao: Arvores balanceadas sao mais eficientes para busca!\n");
    
    // Libera a memoria
    destruir_arvore(arvore1);
    destruir_arvore(arvore2);
    
    aguardar_enter();
}
