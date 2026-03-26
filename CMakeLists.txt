# ============================================================================
# CONFIGURAÇÃO CMAKE PARA O PROJETO AULA5_ARVORES
# ============================================================================
# Este arquivo configura como compilar o projeto usando CMake
# Compatível com CLion e outros IDEs que suportam CMake

# Define a versão mínima do CMake necessária
cmake_minimum_required(VERSION 3.20)

# Define o nome do projeto
project(aula5_arvores C)

# Define o padrão C a ser usado (C11)
# C11 é um padrão moderno que suporta a maioria dos recursos necessários
set(CMAKE_C_STANDARD 11)

# Força o uso do padrão C11 (não permite versões anteriores)
set(CMAKE_C_STANDARD_REQUIRED ON)

# Adiciona flags de compilação para melhor detecção de erros
# -Wall: mostra todos os avisos
# -Wextra: mostra avisos extras
# -pedantic: segue o padrão C rigorosamente
set(CMAKE_C_FLAGS "${CMAKE_C_FLAGS} -Wall -Wextra -pedantic")

# Define o executável a ser criado
# Nome: aula5_arvores
# Arquivos fonte: todos os .c do projeto
add_executable(aula5_arvores
    main.c
    menu.c
    tree.c
    examples.c
    utils.c
)

# Define diretórios de inclusão (onde estão os .h)
# Neste caso, todos os headers estão no diretório raiz do projeto
target_include_directories(aula5_arvores PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})

# ============================================================================
# INSTRUÇÕES DE USO:
# ============================================================================
# 1. No CLion, o CMake é configurado automaticamente
# 2. Para compilar manualmente:
#    mkdir build
#    cd build
#    cmake ..
#    make
# 3. O executável será criado em build/aula5_arvores
# ============================================================================
