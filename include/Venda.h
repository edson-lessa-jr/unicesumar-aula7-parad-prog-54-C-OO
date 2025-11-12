#pragma once
#include <vector>
#include <string>
#include "Produto.h"
#include "Pessoa.h"

namespace Sistema {
    class Venda {
    private:
        int id;
        int clienteId; // Referencia a Pessoa
        std::vector<int> produtoIds; // Referencia os Produtos
        double total;
        std::string data;

    public:
        Venda(int id, int clienteId, const std::string& data);

        int getId() const;
        int getClienteId() const;
        double getTotal() const;
        std::string getData() const;
        std::vector<int> getProdutoIds() const;

        void adicionarProduto(int produtoId, double precoProduto);
    };
}
