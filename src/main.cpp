#include "Menu.h"
#include "PessoaRepository.h"
#include "ProdutoRepository.h"
#include "VendaRepository.h"
#include <iostream>
#include <string>
#include <limits>

using namespace Sistema;

// --- Funções Controladoras ---
// (Separamos a lógica do 'main' para organizar)

void gerenciarPessoas(PessoaRepository& repo) {
    int escolha = -1;
    while (escolha != 0) {
        escolha = Menu::exibirMenuPessoas();
        switch (escolha) {
            case 1: { // Criar
                std::string nome, email;
                std::cout << "Nome: ";
                std::getline(std::cin, nome);
                std::cout << "Email: ";
                std::getline(std::cin, email);
                // ID é 0, pois o repositório irá gerar
                Pessoa p(0, nome, email); 
                repo.criar(p);
                break;
            }
            case 2: { // Listar
                std::cout << "\n--- Lista de Pessoas ---\n";
                for (const auto& p : repo.lerTodos()) {
                    std::cout << "ID: " << p.getId() 
                              << ", Nome: " << p.getNome() 
                              << ", Email: " << p.getEmail() << "\n";
                }
                break;
            }
            case 3: { // Atualizar
                std::cout << "ID da Pessoa para atualizar: ";
                int id;
                std::cin >> id;
                std::cin.ignore(); // Limpar buffer

                Pessoa* p = repo.ler(id);
                if (p == nullptr) {
                    std::cout << "Pessoa não encontrada.\n";
                    break;
                }
                std::string nome, email;
                std::cout << "Novo Nome (Atual: " << p->getNome() << "): ";
                std::getline(std::cin, nome);
                std::cout << "Novo Email (Atual: " << p->getEmail() << "): ";
                std::getline(std::cin, email);
                
                // Atualiza o objeto original
                p->setNome(nome);
                p->setEmail(email);
                repo.atualizar(*p); // Passa o objeto modificado
                break;
            }
            case 4: { // Deletar
                std::cout << "ID da Pessoa para deletar: ";
                int id;
                std::cin >> id;
                repo.deletar(id);
                break;
            }
        }
    }
}

void gerenciarProdutos(ProdutoRepository& repo) {
     int escolha = -1;
    while (escolha != 0) {
        escolha = Menu::exibirMenuProdutos();
        switch (escolha) {
            case 1: { // Criar
                std::string nome;
                double preco;
                std::cout << "Nome do Produto: ";
                std::getline(std::cin, nome);
                std::cout << "Preco: ";
                std::cin >> preco;
                
                Produto p(0, nome, preco); 
                repo.criar(p);
                break;
            }
            case 2: { // Listar
                std::cout << "\n--- Lista de Produtos ---\n";
                for (const auto& p : repo.lerTodos()) {
                    std::cout << "ID: " << p.getId() 
                              << ", Nome: " << p.getNome() 
                              << ", Preço: R$ " << p.getPreco() << "\n";
                }
                break;
            }
            // Implementar Casos 3 (Atualizar) e 4 (Deletar) se desejar
        }
    }
}

void gerenciarVendas(VendaRepository& repoVendas, 
                     PessoaRepository& repoPessoas, 
                     ProdutoRepository& repoProdutos) {
    
    int escolha = -1;
    while(escolha != 0) {
        escolha = Menu::exibirMenuVendas();
        switch (escolha) {
            case 1: { // Criar
                std::cout << "ID do Cliente (Pessoa): ";
                int clienteId;
                std::cin >> clienteId;
                if(repoPessoas.ler(clienteId) == nullptr) {
                    std::cout << "Cliente não encontrado.\n";
                    break;
                }
                
                Venda novaVenda(0, clienteId, "12/11/2025"); // Data fictícia
                
                int produtoId = -1;
                while(produtoId != 0) {
                    std::cout << "ID do Produto (ou 0 para finalizar): ";
                    std::cin >> produtoId;
                    if(produtoId == 0) break;
                    
                    Produto* p = repoProdutos.ler(produtoId);
                    if(p != nullptr) {
                        novaVenda.adicionarProduto(p->getId(), p->getPreco());
                        std::cout << p->getNome() << " adicionado.\n";
                    } else {
                        std::cout << "Produto não encontrado.\n";
                    }
                }
                repoVendas.criar(novaVenda);
                std::cout << "Venda finalizada. Total: R$ " << novaVenda.getTotal() << "\n";
                break;
            }
            case 2: { // Listar
                std::cout << "\n--- Lista de Vendas ---\n";
                for(const auto& v : repoVendas.lerTodos()) {
                    Pessoa* c = repoPessoas.ler(v.getClienteId());
                    std::string nomeCliente = (c != nullptr) ? c->getNome() : "N/A";
                    
                    std::cout << "ID Venda: " << v.getId()
                              << ", Cliente: " << nomeCliente
                              << " (ID: " << v.getClienteId() << ")"
                              << ", Total: R$ " << v.getTotal() << "\n";
                }
                break;
            }
        }
    }
}

//--- Ponto de Entrada ---
int main() {
    // Instanciamos os repositórios aqui.
    // Eles agirão como nosso "banco de dados" em memória.
    PessoaRepository repoPessoas;
    ProdutoRepository repoProdutos;
    VendaRepository repoVendas;

    int escolhaMenu = -1;

    while (escolhaMenu != 0) {
        escolhaMenu = Menu::exibirMenuPrincipal();

        switch (escolhaMenu) {
            case 1:
                gerenciarPessoas(repoPessoas);
                break;
            case 2:
                gerenciarProdutos(repoProdutos);
                break;
            case 3:
                // Passamos os repositórios que a Venda precisa
                gerenciarVendas(repoVendas, repoPessoas, repoProdutos);
                break;
            case 0:
                std::cout << "Saindo do sistema.\n";
                break;
            default:
                std::cout << "Opção inválida!\n";
        }
    }

    return 0;
}
