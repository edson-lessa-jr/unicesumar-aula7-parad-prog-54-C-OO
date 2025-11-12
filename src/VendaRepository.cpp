#include "VendaRepository.h"
#include <iostream>

namespace Sistema {
    VendaRepository::VendaRepository() : proximoId(1) {}

    void VendaRepository::criar(const Venda& venda) {
        int id = proximoId++;
        Venda novaVenda = venda; // Copia os dados
        // Precisamos criar um construtor de cópia ou um "setId"
        // Por simplicidade, vamos recriar
        Venda vendaComId(id, venda.getClienteId(), venda.getData());
        
        // Adiciona os produtos da venda original
        for(int prodId : venda.getProdutoIds()) {
            // Este é um ponto fraco do design atual.
            // Precisaríamos do repo de produto para pegar o preço.
            // Vamos ignorar o preço por enquanto para manter simples.
            vendaComId.adicionarProduto(prodId, 0.0); // FIXME: Preço não está sendo buscado
        }
        
        vendasDB.insert({id, vendaComId});
        std::cout << "Venda ID " << id << " criada.\n";
    }

    Venda* VendaRepository::ler(int id) {
        auto it = vendasDB.find(id);
        if (it != vendasDB.end()) {
            return &(it->second);
        }
        return nullptr;
    }

    void VendaRepository::atualizar(const Venda& venda) {
        auto it = vendasDB.find(venda.getId());
        if (it != vendasDB.end()) {
            it->second = venda;
            std::cout << "Venda ID " << venda.getId() << " atualizada.\n";
        } else {
            std::cout << "Erro: Venda ID " << venda.getId() << " não encontrada.\n";
        }
    }

    void VendaRepository::deletar(int id) {
        if (vendasDB.erase(id) > 0) {
            std::cout << "Venda ID " << id << " deletada.\n";
        } else {
            std::cout << "Erro: Venda ID " << id << " não encontrada.\n";
        }
    }

    std::vector<Venda> VendaRepository::lerTodos() {
        std::vector<Venda> todasVendas;
        for (auto const& [id, venda] : vendasDB) {
            todasVendas.push_back(venda);
        }
        return todasVendas;
    }
}
