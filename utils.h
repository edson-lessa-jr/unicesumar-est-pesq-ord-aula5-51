#ifndef UTILS_H
#define UTILS_H

// ============================================================================
// FUNÇÕES UTILITÁRIAS PARA SUPORTE AO PROGRAMA
// ============================================================================

// Limpa o buffer de entrada (stdin) para evitar problemas com leitura de caracteres
// Útil após ler números com scanf para limpar a quebra de linha deixada
void limpar_buffer(void);

// Pausa a execução e aguarda o usuário pressionar Enter
// Usada para permitir que o usuário leia a saída antes de retornar ao menu
void aguardar_enter(void);

// Imprime uma linha de separação visual (série de caracteres '=')
// Parâmetro: comprimento - número de caracteres a imprimir
void imprimir_separador(int comprimento);

// Imprime um cabeçalho formatado com título
// Parâmetro: titulo - string com o título a ser exibido
void imprimir_cabecalho(const char *titulo);

// Imprime um rodapé formatado
// Parâmetro: mensagem - string com a mensagem a ser exibida
void imprimir_rodape(const char *mensagem);

#endif // UTILS_H
