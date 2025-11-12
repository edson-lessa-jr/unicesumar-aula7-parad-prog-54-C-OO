#pragma once
#include "Pessoa.h"
#include <vector>
#include <map>

namespace Sistema {
    class PessoaRepository {
    private:
        // Usando um map para simular um "banco de dados" em memória
        std::map<int, Pessoa> pessoasDB;
        int proximoId; // Para autoincremento

    public:
        PessoaRepository();
        void criar(const Pessoa& pessoa);
        Pessoa* ler(int id); // Retorna ponteiro para permitir "não encontrado" (nullptr)
        void atualizar(const Pessoa& pessoa);
        void deletar(int id);
        std::vector<Pessoa> lerTodos();
    };
}
