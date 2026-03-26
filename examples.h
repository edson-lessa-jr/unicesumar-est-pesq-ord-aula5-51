#ifndef EXAMPLES_H
#define EXAMPLES_H

// ============================================================================
// DECLARAÇÕES DE FUNÇÕES PARA CADA EXEMPLO DO MENU
// ============================================================================
// Cada função implementa um exemplo didático diferente
// Todas criam suas próprias árvores e as destroem ao final
// ============================================================================

// Exemplo 1: Demonstra o percurso pré-ordem (raiz → esquerda → direita)
void exemplo_preordem(void);

// Exemplo 2: Demonstra o percurso em-ordem (esquerda → raiz → direita)
// Em uma BST, produz valores em ordem crescente
void exemplo_emordem(void);

// Exemplo 3: Demonstra o percurso pós-ordem (esquerda → direita → raiz)
// Útil para remover nós pois processa filhos antes do pai
void exemplo_posordem(void);

// Exemplo 4: Calcula e explica a altura de uma árvore
void exemplo_altura(void);

// Exemplo 5: Compara uma árvore balanceada com uma árvore degenerada
// Mostra como a forma afeta a altura
void exemplo_comparar_balanceada_degenerada(void);

// Exemplo 6: Compara o custo de busca entre duas árvores diferentes
// Mostra quantas comparações cada uma exige
void exemplo_comparar_custo_busca(void);

// Exemplo 7: Demonstra a estrutura de um nó e inserção passo a passo
// Mostra cada decisão tomada durante a inserção
void exemplo_no_e_insercao(void);

// Exemplo 8: Mostra os três percursos (pré, em, pós) na mesma árvore
void exemplo_percursos(void);

// Exemplo 9: Demonstra busca com sucesso e sem sucesso
void exemplo_busca(void);

// Exemplo 10: Combina cálculo de altura com análise de custo de busca
void exemplo_altura_e_custo(void);

#endif // EXAMPLES_H
