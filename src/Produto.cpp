#include "Produto.h"

namespace Sistema {
    Produto::Produto(int id, std::string nome, double preco)
        : id(id), nome(nome), preco(preco) {}

    int Produto::getId() const { return id; }
    std::string Produto::getNome() const { return nome; }
    double Produto::getPreco() const { return preco; }

    void Produto::setNome(const std::string& nome) { this->nome = nome; }
    void Produto::setPreco(double preco) { this->preco = preco; }
}
