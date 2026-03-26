# Disciplina: Estruturas, Pesquisa e Ordenacao de Dados
**Ciclo:** 51  
**Professor:** Edson Orivaldo Lessa Junior  
**Tema:** Árvore de Pesquisa (Árvore Binária de Busca - BST)

# Árvores Binárias


## Objetivo

Este projeto é um programa educacional desenvolvido para ensinar conceitos fundamentais sobre **árvores binárias de busca** (BST - Binary Search Tree). Através de exemplos práticos e interativos, o aluno compreenderá:

- Como um nó de árvore binária é estruturado
- Como ocorre a inserção em uma árvore binária de busca
- Como funcionam os percursos: pré-ordem, em-ordem e pós-ordem
- Como calcular a altura de uma árvore
- Como a forma da árvore afeta o desempenho da busca
- Como comparar árvores balanceadas com árvores degeneradas

## Requisitos Técnicos

- **Linguagem**: C puro (C11)
- **IDE**: CLion (ou qualquer editor com suporte a CMake)
- **Compilador**: GCC ou Clang
- **Sistema**: Linux, macOS ou Windows (com WSL)
- **Bibliotecas**: Apenas bibliotecas padrão do C (stdlib.h, stdio.h)

## Estrutura do Projeto

```
aula5_arvores/
├── CMakeLists.txt          # Configuração de compilação
├── README.md               # Este arquivo
├── main.c                  # Função principal do programa
├── menu.h / menu.c         # Sistema de menu interativo
├── tree.h / tree.c         # Implementação da árvore binária
├── examples.h / examples.c # Os 10 exemplos didáticos
└── utils.h / utils.c       # Funções utilitárias
```

### Descrição dos Arquivos

| Arquivo | Descrição |
|---------|-----------|
| `tree.h` / `tree.c` | Estrutura do nó e operações fundamentais (inserção, busca, percursos, altura) |
| `menu.h` / `menu.c` | Sistema de menu principal com 11 opções |
| `examples.h` / `examples.c` | Implementação dos 10 exemplos didáticos |
| `utils.h` / `utils.c` | Funções auxiliares (limpeza de buffer, separadores visuais) |
| `main.c` | Ponto de entrada do programa |
| `CMakeLists.txt` | Configuração para compilação com CMake |

## Como Compilar

### Opção 1: Usando CLion (Recomendado)

1. Abra o CLion
2. Selecione **File → Open** e navegue até a pasta `aula5_arvores`
3. O CLion detectará automaticamente o `CMakeLists.txt`
4. Clique em **Build → Build Project** (ou pressione Ctrl+F9)
5. O executável será criado automaticamente

### Opção 2: Compilação Manual

```bash
# Navegue até a pasta do projeto
cd aula5_arvores

# Crie um diretório para a compilação
mkdir build
cd build

# Execute o CMake
cmake ..

# Compile o projeto
make

# O executável estará em: ./aula5_arvores
```

### Opção 3: Compilação Direta (sem CMake)

```bash
cd aula5_arvores

gcc -Wall -Wextra -pedantic -std=c11 -o aula5_arvores \
    main.c menu.c tree.c examples.c utils.c
```

## Como Executar

### No CLion

1. Após compilar, clique em **Run → Run 'aula5_arvores'** (ou pressione Shift+F10)
2. O programa será executado no terminal integrado do CLion

### No Terminal

```bash
# Se compilou com CMake:
cd build
./aula5_arvores

# Se compilou manualmente:
./aula5_arvores
```

## Menu Principal

O programa apresenta um menu com 11 opções:

### 1. Exemplo de percurso pré-ordem
Demonstra o percurso **raiz → esquerda → direita**. A raiz é visitada primeiro, seguida pelos filhos.

### 2. Exemplo de percurso em-ordem
Demonstra o percurso **esquerda → raiz → direita**. Em uma BST, produz valores em ordem crescente.

### 3. Exemplo de percurso pós-ordem
Demonstra o percurso **esquerda → direita → raiz**. A raiz é visitada por último, útil para remover nós.

### 4. Comparar árvore balanceada e degenerada
Cria duas árvores com os mesmos elementos em ordens diferentes, mostrando como isso afeta a altura e o desempenho.

### 5. Exemplo: nó e inserção
Demonstra a estrutura de um nó e a inserção passo a passo, mostrando cada decisão tomada.

### 6. Mostra os três percursos na mesma árvore
Mostra os três percursos (pré, em, pós) na mesma árvore, destacando as diferenças visuais e de ordem.

### 7. Demonstra buscas com sucesso e sem sucesso
Demonstra buscas com sucesso e sem sucesso, contando as comparações realizadas em cada caso.

### 8. Calcular altura da árvore
Mostra como calcular a altura e explica seu significado. Altura é o número de arestas do caminho mais longo até uma folha.

### 9. Comparar custo de busca entre duas árvores
Busca o mesmo valor em duas árvores diferentes e conta quantas comparações cada uma exige.

### 10. Combina altura com análise de custo de busca
Combina cálculo de altura com análise de custo de busca, mostrando a relação direta entre a estrutura da árvore e eficiência.

### 11. Sair
Encerra o programa.

## Estrutura de Dados

### Nó da Árvore

```c
typedef struct no {
    int chave;      // Valor inteiro armazenado
    struct no *esq; // Ponteiro para filho esquerdo
    struct no *dir; // Ponteiro para filho direito
} No;
```

## Funções Principais

### Operações de Árvore (tree.c)

| Função | Descrição |
|--------|-----------|
| `criar_no(int chave)` | Cria um novo nó |
| `inserir(No *raiz, int chave)` | Insere um valor na BST |
| `buscar(No *raiz, int chave)` | Busca um valor |
| `buscar_com_contagem(...)` | Busca contando comparações |
| `preordem(No *raiz)` | Percurso pré-ordem |
| `emordem(No *raiz)` | Percurso em-ordem |
| `posordem(No *raiz)` | Percurso pós-ordem |
| `altura(No *raiz)` | Calcula altura |
| `contar_nos(No *raiz)` | Conta nós |
| `destruir_arvore(No *raiz)` | Libera memória |

### Funções Utilitárias (utils.c)

| Função | Descrição |
|--------|-----------|
| `limpar_buffer()` | Remove caracteres do buffer de entrada |
| `aguardar_enter()` | Pausa até o usuário pressionar Enter |
| `imprimir_separador(int)` | Imprime linha de separação |
| `imprimir_cabecalho(const char *)` | Imprime cabeçalho formatado |
| `imprimir_rodape(const char *)` | Imprime rodapé formatado |

## Características Didáticas

### Comentários Extensivos

Cada função possui:
- Explicação do propósito
- Descrição dos parâmetros
- Comentários linha a linha
- Explicação de casos base (recursão)
- Clarificação de decisões lógicas

### Exemplos Isolados

Cada exemplo do menu:
- Cria suas próprias árvores
- Executa independentemente
- Libera memória corretamente
- Não interfere com outros exemplos

### Saída Clara e Didática

O programa exibe:
- Mensagens explicativas
- Passos da execução
- Resultados formatados
- Análises comparativas

## Exemplo de Execução

```
======================================================================
>>> ÁRVORES BINÁRIAS - PROGRAMA DIDÁTICO
======================================================================

Escolha uma opção:

1. Exemplo de percurso pre-ordem
2. Exemplo de percurso em-ordem
3. Exemplo de percurso pos-ordem
4. Comparar arvore balanceada e degenerada
5. Exemplo: no e insercao
6. Mostra os tres percursos na mesma arvore
7. Demonstra buscas com sucesso e sem sucesso
8. Calcular altura da arvore
9. Comparar custo de busca entre duas arvores
10. Combina altura com analise de custo de busca
11. Sair

Digite o numero da opcao desejada: 1
```

## Tratamento de Erros

O programa:
- Valida entrada do usuário
- Trata alocação de memória
- Limpa buffer de entrada corretamente
- Libera memória ao final de cada exemplo
- Evita vazamento de memória

## Notas Importantes

1. **Duplicatas**: O programa não insere valores duplicados na árvore
2. **Altura**: Árvore vazia tem altura -1, nó folha tem altura 0
3. **Ordem de Inserção**: Afeta a forma da árvore e o desempenho
4. **Memória**: Toda memória alocada é liberada corretamente

## Extensões Possíveis

Alunos podem estender este projeto adicionando:
- Remoção de nós
- Árvores AVL (auto-balanceadas)
- Árvores Rubro-Negras
- Busca em largura (BFS)
- Visualização gráfica da árvore
- Operações com múltiplos tipos de dados

## Referências

- Cormen, T. H., et al. "Introduction to Algorithms"
- Sedgewick, R., & Wayne, K. "Algorithms, 4th Edition"
- Knuth, D. E. "The Art of Computer Programming"

## Autor

Desenvolvido para fins educacionais em Estruturas de Dados.

## Licença

Este projeto é fornecido como material educacional e pode ser livremente utilizado e modificado para fins de ensino.

---

