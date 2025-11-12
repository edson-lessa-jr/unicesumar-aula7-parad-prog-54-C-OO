#include "ProdutoRepository.h"
#include <iostream>

namespace Sistema {
    ProdutoRepository::ProdutoRepository() : proximoId(1) {}

    void ProdutoRepository::criar(const Produto& produto) {
        int id = proximoId++;
        Produto novoProduto(id, produto.getNome(), produto.getPreco());
        produtosDB.insert({id, novoProduto});
        std::cout << "Produto '" << novoProduto.getNome() << "' criado com ID " << id << ".\n";
    }

    Produto* ProdutoRepository::ler(int id) {
        auto it = produtosDB.find(id);
        if (it != produtosDB.end()) {
            return &(it->second);
        }
        return nullptr;
    }

    void ProdutoRepository::atualizar(const Produto& produto) {
        auto it = produtosDB.find(produto.getId());
        if (it != produtosDB.end()) {
            it->second = produto;
            std::cout << "Produto ID " << produto.getId() << " atualizado.\n";
        } else {
            std::cout << "Erro: Produto ID " << produto.getId() << " não encontrado.\n";
        }
    }

    void ProdutoRepository::deletar(int id) {
        if (produtosDB.erase(id) > 0) {
            std::cout << "Produto ID " << id << " deletado.\n";
        } else {
            std::cout << "Erro: Produto ID " << id << " não encontrado.\n";
        }
    }

    std::vector<Produto> ProdutoRepository::lerTodos() {
        std::vector<Produto> todosProdutos;
        for (auto const& [id, produto] : produtosDB) {
            todosProdutos.push_back(produto);
        }
        return todosProdutos;
    }
}
