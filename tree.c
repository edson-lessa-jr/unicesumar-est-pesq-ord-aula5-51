#include "tree.h"
#include <stdlib.h>
#include <stdio.h>

// ============================================================================
// IMPLEMENTACAO DAS FUNCOES DE ARVORE BINARIA
// ============================================================================

// ============================================================================
// FUNCAO: criar_no
// ============================================================================
// Aloca memoria para um novo no e inicializa seus campos
// Retorna um ponteiro para o no criado
// ============================================================================
No* criar_no(int chave) {
    // Aloca memoria para um novo no usando malloc
    // sizeof(No) retorna o tamanho em bytes de uma estrutura No
    No *novo = (No*) malloc(sizeof(No));
    
    // Verifica se a alocacao foi bem-sucedida
    // Se malloc retornar NULL, significa que nao ha memoria disponivel
    if (novo == NULL) {
        printf("Erro: nao foi possivel alocar memoria para novo no.\n");
        return NULL;
    }
    
    // Inicializa o campo chave com o valor passado como parametro
    novo->chave = chave;
    
    // Inicializa os ponteiros dos filhos como NULL
    // Isso indica que o no nao tem filho esquerdo
    novo->esq = NULL;
    
    // Inicializa o ponteiro do filho direito como NULL
    // Isso indica que o no nao tem filho direito
    novo->dir = NULL;
    
    // Retorna o ponteiro para o novo no criado
    return novo;
}

// ============================================================================
// FUNCAO: inserir
// ============================================================================
// Insere um novo valor na arvore binaria de busca
// Segue a regra: valores menores vao para esquerda, maiores para direita
// Se o valor ja existe, nao insere (evita duplicatas)
// ============================================================================
No* inserir(No *raiz, int chave) {
    // CASO BASE: se a arvore esta vazia (raiz == NULL)
    // Cria um novo no e o retorna como a nova raiz
    if (raiz == NULL) {
        return criar_no(chave);
    }
    
    // Se a chave a inserir e menor que a chave da raiz atual
    // Deve ir para a ESQUERDA (caracteristica de BST)
    if (chave < raiz->chave) {
        // Recursivamente insere na subarvore esquerda
        // O resultado e atribuido de volta a raiz->esq
        // Isso garante que o novo no seja conectado corretamente
        raiz->esq = inserir(raiz->esq, chave);
    }
    // Se a chave a inserir e maior que a chave da raiz atual
    // Deve ir para a DIREITA (caracteristica de BST)
    else if (chave > raiz->chave) {
        // Recursivamente insere na subarvore direita
        // O resultado e atribuido de volta a raiz->dir
        raiz->dir = inserir(raiz->dir, chave);
    }
    // Se chave == raiz->chave
    // Nao insere (evita duplicatas na arvore)
    // Apenas retorna a raiz sem modificacao
    
    // Retorna a raiz (pode ser a mesma ou um novo no inserido)
    return raiz;
}

// ============================================================================
// FUNCAO: buscar
// ============================================================================
// Busca um valor na arvore binaria de busca
// Retorna o ponteiro para o no encontrado ou NULL se nao encontrado
// ============================================================================
No* buscar(No *raiz, int chave) {
    // CASO BASE 1: arvore vazia
    // Se raiz e NULL, a chave nao pode estar na arvore
    if (raiz == NULL) {
        return NULL;
    }
    
    // CASO BASE 2: encontrou o valor
    // Se a chave da raiz e igual a chave procurada, encontrou!
    if (raiz->chave == chave) {
        return raiz;
    }
    
    // Se a chave procurada e menor que a chave da raiz
    // Deve buscar na subarvore ESQUERDA (regra de BST)
    if (chave < raiz->chave) {
        return buscar(raiz->esq, chave);
    }
    
    // Se a chave procurada e maior que a chave da raiz
    // Deve buscar na subarvore DIREITA (regra de BST)
    else {
        return buscar(raiz->dir, chave);
    }
}

// ============================================================================
// FUNCAO: buscar_com_contagem
// ============================================================================
// Busca um valor na arvore e conta quantas comparacoes foram realizadas
// Util para analise de desempenho da busca
// ============================================================================
No* buscar_com_contagem(No *raiz, int chave, int *comparacoes) {
    // CASO BASE 1: arvore vazia
    // Se raiz e NULL, nao ha no para comparar
    if (raiz == NULL) {
        return NULL;
    }
    
    // Incrementa o contador de comparacoes
    // Cada vez que visitamos um no, fazemos uma comparacao
    (*comparacoes)++;
    
    // CASO BASE 2: encontrou o valor
    // Se a chave da raiz e igual a chave procurada, encontrou!
    if (raiz->chave == chave) {
        return raiz;
    }
    
    // Se a chave procurada e menor que a chave da raiz
    // Deve buscar na subarvore ESQUERDA
    if (chave < raiz->chave) {
        return buscar_com_contagem(raiz->esq, chave, comparacoes);
    }
    
    // Se a chave procurada e maior que a chave da raiz
    // Deve buscar na subarvore DIREITA
    else {
        return buscar_com_contagem(raiz->dir, chave, comparacoes);
    }
}

// ============================================================================
// FUNCAO: preordem
// ============================================================================
// Imprime os valores em PRE-ORDEM: raiz -> esquerda -> direita
// A raiz e visitada PRIMEIRO, depois os filhos
// ============================================================================
void preordem(No *raiz) {
    // CASO BASE: se a arvore esta vazia, nao ha nada a fazer
    if (raiz == NULL) {
        return;
    }
    
    // PASSO 1: Visita a RAIZ (imprime seu valor)
    printf("%d ", raiz->chave);
    
    // PASSO 2: Recursivamente percorre a subarvore ESQUERDA
    preordem(raiz->esq);
    
    // PASSO 3: Recursivamente percorre a subarvore DIREITA
    preordem(raiz->dir);
}

// ============================================================================
// FUNCAO: emordem
// ============================================================================
// Imprime os valores em EM-ORDEM: esquerda -> raiz -> direita
// Em uma BST, isso produz valores em ordem CRESCENTE
// ============================================================================
void emordem(No *raiz) {
    // CASO BASE: se a arvore esta vazia, nao ha nada a fazer
    if (raiz == NULL) {
        return;
    }
    
    // PASSO 1: Recursivamente percorre a subarvore ESQUERDA
    emordem(raiz->esq);
    
    // PASSO 2: Visita a RAIZ (imprime seu valor)
    // Neste ponto, todos os valores menores ja foram impressos
    printf("%d ", raiz->chave);
    
    // PASSO 3: Recursivamente percorre a subarvore DIREITA
    // Neste ponto, todos os valores maiores serao impressos
    emordem(raiz->dir);
}

// ============================================================================
// FUNCAO: posordem
// ============================================================================
// Imprime os valores em POS-ORDEM: esquerda -> direita -> raiz
// A raiz e visitada ULTIMO, depois dos filhos
// Util para remover nos pois processa filhos antes do pai
// ============================================================================
void posordem(No *raiz) {
    // CASO BASE: se a arvore esta vazia, nao ha nada a fazer
    if (raiz == NULL) {
        return;
    }
    
    // PASSO 1: Recursivamente percorre a subarvore ESQUERDA
    posordem(raiz->esq);
    
    // PASSO 2: Recursivamente percorre a subarvore DIREITA
    posordem(raiz->dir);
    
    // PASSO 3: Visita a RAIZ (imprime seu valor)
    // Neste ponto, ambos os filhos ja foram processados
    printf("%d ", raiz->chave);
}

// ============================================================================
// FUNCAO: altura
// ============================================================================
// Calcula a altura da arvore
// Altura e o numero de arestas do caminho mais longo ate uma folha
// Definicao:
//   - Arvore vazia: altura = -1
//   - No folha (sem filhos): altura = 0
//   - No com filhos: altura = 1 + max(altura_esq, altura_dir)
// ============================================================================
int altura(No *raiz) {
    // CASO BASE: arvore vazia tem altura -1
    if (raiz == NULL) {
        return -1;
    }
    
    // Calcula recursivamente a altura da subarvore esquerda
    int altura_esq = altura(raiz->esq);
    
    // Calcula recursivamente a altura da subarvore direita
    int altura_dir = altura(raiz->dir);
    
    // A altura do no atual e 1 + a maior altura entre seus filhos
    // Usamos a funcao ternaria para encontrar o maximo
    int max_altura = (altura_esq > altura_dir) ? altura_esq : altura_dir;
    
    // Retorna a altura do no atual
    return 1 + max_altura;
}

// ============================================================================
// FUNCAO: contar_nos
// ============================================================================
// Conta quantos nos existem na arvore
// ============================================================================
int contar_nos(No *raiz) {
    // CASO BASE: arvore vazia tem 0 nos
    if (raiz == NULL) {
        return 0;
    }
    
    // Conta recursivamente os nos na subarvore esquerda
    int nos_esq = contar_nos(raiz->esq);
    
    // Conta recursivamente os nos na subarvore direita
    int nos_dir = contar_nos(raiz->dir);
    
    // Total de nos = 1 (no atual) + nos da esquerda + nos da direita
    return 1 + nos_esq + nos_dir;
}

// ============================================================================
// FUNCAO: destruir_arvore
// ============================================================================
// Libera toda a memoria alocada pela arvore
// Usa pos-ordem para garantir que os filhos sejam destruidos antes do pai
// Importante: evita vazamento de memoria
// ============================================================================
void destruir_arvore(No *raiz) {
    // CASO BASE: se a arvore esta vazia, nao ha nada a fazer
    if (raiz == NULL) {
        return;
    }
    
    // Recursivamente destroi a subarvore ESQUERDA
    destruir_arvore(raiz->esq);
    
    // Recursivamente destroi a subarvore DIREITA
    destruir_arvore(raiz->dir);
    
    // Libera a memoria do no atual
    // Isso e feito APOS destruir os filhos (pos-ordem)
    // Se fizessemos antes, perderiamos os ponteiros para os filhos
    free(raiz);
}
