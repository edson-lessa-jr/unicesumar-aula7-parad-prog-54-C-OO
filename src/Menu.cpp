#include "Menu.h"
#include <iostream>
#include <limits>
#include <string>

namespace Sistema {

    void Menu::limparBuffer() {
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    int Menu::lerInteiro() {
        int escolha;
        while (!(std::cin >> escolha)) {
            std::cout << "Entrada inválida. Por favor, digite um número: ";
            std::cin.clear();
            limparBuffer();
        }
        limparBuffer(); // Limpa o '\n' deixado pelo std::cin
        return escolha;
    }

    int Menu::exibirMenuPrincipal() {
        std::cout << "\n--- Sistema de Vendas ---\n";
        std::cout << "1. Gerenciar Pessoas\n";
        std::cout << "2. Gerenciar Produtos\n";
        std::cout << "3. Gerenciar Vendas\n";
        std::cout << "0. Sair\n";
        std::cout << "Escolha: ";
        return lerInteiro();
    }

    int Menu::exibirMenuPessoas() {
        std::cout << "\n--- Gerenciar Pessoas ---\n";
        std::cout << "1. Criar Pessoa\n";
        std::cout << "2. Listar Pessoas\n";
        std::cout << "3. Atualizar Pessoa\n";
        std::cout << "4. Deletar Pessoa\n";
        std::cout << "0. Voltar\n";
        std::cout << "Escolha: ";
        return lerInteiro();
    }

    int Menu::exibirMenuProdutos() {
        std::cout << "\n--- Gerenciar Produtos ---\n";
        std::cout << "1. Criar Produto\n";
        std::cout << "2. Listar Produtos\n";
        std::cout << "3. Atualizar Produto\n";
        std::cout << "4. Deletar Produto\n";
        std::cout << "0. Voltar\n";
        std::cout << "Escolha: ";
        return lerInteiro();
    }
    
    int Menu::exibirMenuVendas() {
        std::cout << "\n--- Gerenciar Vendas ---\n";
        std::cout << "1. Criar Venda\n";
        std::cout << "2. Listar Vendas\n";
        std::cout << "3. Detalhar Venda\n";
        std::cout << "0. Voltar\n";
        std::cout << "Escolha: ";
        return lerInteiro();
    }
}
