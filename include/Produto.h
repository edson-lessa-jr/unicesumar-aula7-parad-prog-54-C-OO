#pragma once
#include <string>

namespace Sistema {
    class Produto {
    private:
        int id;
        std::string nome;
        double preco;

    public:
        Produto(int id, std::string nome, double preco);

        int getId() const;
        std::string getNome() const;
        double getPreco() const;

        void setNome(const std::string& nome);
        void setPreco(double preco);
    };
}
