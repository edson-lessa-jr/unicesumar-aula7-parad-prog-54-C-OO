#include "PessoaRepository.h"
#include <iostream>

namespace Sistema {
    PessoaRepository::PessoaRepository() : proximoId(1) {}

    void PessoaRepository::criar(const Pessoa& pessoa) {
        // Em um exemplo real, não usaríamos o ID fornecido,
        // mas sim o "proximoId".
        int id = proximoId++;
        // Criando uma cópia com o ID correto
        Pessoa novaPessoa(id, pessoa.getNome(), pessoa.getEmail());
        pessoasDB.insert({id, novaPessoa});
        std::cout << "Pessoa '" << novaPessoa.getNome() << "' criada com ID " << id << ".\n";
    }

    Pessoa* PessoaRepository::ler(int id) {
        auto it = pessoasDB.find(id);
        if (it != pessoasDB.end()) {
            return &(it->second); // Retorna o endereço da Pessoa no map
        }
        return nullptr; // Não encontrado
    }

    void PessoaRepository::atualizar(const Pessoa& pessoa) {
        auto it = pessoasDB.find(pessoa.getId());
        if (it != pessoasDB.end()) {
            it->second = pessoa; // Substitui o objeto antigo pelo novo
            std::cout << "Pessoa ID " << pessoa.getId() << " atualizada.\n";
        } else {
            std::cout << "Erro: Pessoa ID " << pessoa.getId() << " não encontrada.\n";
        }
    }

    void PessoaRepository::deletar(int id) {
        if (pessoasDB.erase(id) > 0) {
            std::cout << "Pessoa ID " << id << " deletada.\n";
        } else {
            std::cout << "Erro: Pessoa ID " << id << " não encontrada.\n";
        }
    }

    std::vector<Pessoa> PessoaRepository::lerTodos() {
        std::vector<Pessoa> todasPessoas;
        for (auto const& [id, pessoa] : pessoasDB) {
            todasPessoas.push_back(pessoa);
        }
        return todasPessoas;
    }
}
