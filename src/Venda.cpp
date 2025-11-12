#include "Venda.h"

namespace Sistema {
    Venda::Venda(int id, int clienteId, const std::string& data)
        : id(id), clienteId(clienteId), data(data), total(0.0) {}

    int Venda::getId() const { return id; }
    int Venda::getClienteId() const { return clienteId; }
    double Venda::getTotal() const { return total; }
    std::string Venda::getData() const { return data; }
    std::vector<int> Venda::getProdutoIds() const { return produtoIds; }

    void Venda::adicionarProduto(int produtoId, double precoProduto) {
        produtoIds.push_back(produtoId);
        total += precoProduto;
    }
}
