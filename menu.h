#ifndef MENU_H
#define MENU_H

// ============================================================================
// FUNÇÕES PARA EXIBIÇÃO E CONTROLE DO MENU PRINCIPAL
// ============================================================================

// Exibe o menu principal com todas as opções disponíveis
void exibir_menu(void);

// Processa a escolha do usuário e executa o exemplo correspondente
// Retorna: 1 se deve continuar no menu, 0 se deve sair
// Parâmetro: opcao - número da opção escolhida pelo usuário
int processar_opcao(int opcao);

// Executa o loop principal do programa
// Continua exibindo o menu até o usuário escolher "Sair"
void executar_menu_principal(void);

#endif // MENU_H
