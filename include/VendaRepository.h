#pragma once
#include "Venda.h"
#include <vector>
#include <map>

namespace Sistema {
    class VendaRepository {
    private:
        std::map<int, Venda> vendasDB;
        int proximoId;

    public:
        VendaRepository();
        void criar(const Venda& venda);
        Venda* ler(int id);
        void atualizar(const Venda& venda);
        void deletar(int id);
        std::vector<Venda> lerTodos();
    };
}
