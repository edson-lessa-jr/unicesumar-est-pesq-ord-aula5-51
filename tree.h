#ifndef TREE_H
#define TREE_H

// ============================================================================
// ESTRUTURA DE DADOS: NÓ DA ÁRVORE BINÁRIA
// ============================================================================
// Cada nó contém:
//   - chave: um valor inteiro armazenado no nó
//   - esq: ponteiro para o filho esquerdo (ou NULL se não existir)
//   - dir: ponteiro para o filho direito (ou NULL se não existir)
// ============================================================================

typedef struct no {
    int chave;              // Valor inteiro armazenado neste nó
    struct no *esq;         // Ponteiro para filho esquerdo (NULL = sem filho esquerdo)
    struct no *dir;         // Ponteiro para filho direito (NULL = sem filho direito)
} No;

// ============================================================================
// DECLARAÇÕES DE FUNÇÕES PARA MANIPULAÇÃO DA ÁRVORE
// ============================================================================

// Cria um novo nó com a chave fornecida
// Retorna: ponteiro para o novo nó alocado na memória
// Parâmetro: chave - valor inteiro a ser armazenado
No* criar_no(int chave);

// Insere um valor na árvore binária de busca
// Segue a regra: valores menores vão para esquerda, maiores para direita
// Retorna: ponteiro para a raiz da árvore (pode ser o nó inserido se a árvore estava vazia)
// Parâmetros: raiz - raiz atual da árvore, chave - valor a ser inserido
No* inserir(No *raiz, int chave);

// Busca um valor na árvore binária de busca
// Retorna: ponteiro para o nó encontrado, ou NULL se não encontrado
// Parâmetros: raiz - raiz da árvore, chave - valor a ser buscado
No* buscar(No *raiz, int chave);

// Busca um valor na árvore e conta quantas comparações foram feitas
// Retorna: ponteiro para o nó encontrado, ou NULL se não encontrado
// Parâmetros: raiz - raiz da árvore, chave - valor a ser buscado
//             comparacoes - ponteiro para inteiro que receberá o número de comparações
No* buscar_com_contagem(No *raiz, int chave, int *comparacoes);

// Imprime os valores da árvore em PRÉ-ORDEM (raiz → esquerda → direita)
// Parâmetro: raiz - raiz da árvore a ser impressa
void preordem(No *raiz);

// Imprime os valores da árvore em EM-ORDEM (esquerda → raiz → direita)
// Em uma BST, isso produz valores em ordem crescente
// Parâmetro: raiz - raiz da árvore a ser impressa
void emordem(No *raiz);

// Imprime os valores da árvore em PÓS-ORDEM (esquerda → direita → raiz)
// Parâmetro: raiz - raiz da árvore a ser impressa
void posordem(No *raiz);

// Calcula a altura da árvore
// Altura é definida como: número de arestas do caminho mais longo até uma folha
// Árvore vazia tem altura -1
// Nó único (folha) tem altura 0
// Retorna: altura da árvore
// Parâmetro: raiz - raiz da árvore
int altura(No *raiz);

// Conta quantos nós existem na árvore
// Retorna: número total de nós
// Parâmetro: raiz - raiz da árvore
int contar_nos(No *raiz);

// Libera toda a memória alocada pela árvore
// Deve ser chamado antes de encerrar o programa para evitar vazamento de memória
// Parâmetro: raiz - raiz da árvore a ser destruída
void destruir_arvore(No *raiz);

#endif // TREE_H
