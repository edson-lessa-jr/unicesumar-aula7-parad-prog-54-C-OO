#pragma once
#include "Produto.h"
#include <vector>
#include <map>

namespace Sistema {
    class ProdutoRepository {
    private:
        std::map<int, Produto> produtosDB;
        int proximoId;

    public:
        ProdutoRepository();
        void criar(const Produto& produto);
        Produto* ler(int id);
        void atualizar(const Produto& produto);
        void deletar(int id);
        std::vector<Produto> lerTodos();
    };
}
