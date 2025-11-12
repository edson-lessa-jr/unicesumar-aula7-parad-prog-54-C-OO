#include "Pessoa.h"

namespace Sistema {
    // Construtor
    Pessoa::Pessoa(int id, std::string nome, std::string email)
        : id(id), nome(nome), email(email) {}

    // Getters
    int Pessoa::getId() const { return id; }
    std::string Pessoa::getNome() const { return nome; }
    std::string Pessoa::getEmail() const { return email; }

    // Setters
    void Pessoa::setNome(const std::string& nome) { this->nome = nome; }
    void Pessoa::setEmail(const std::string& email) { this->email = email; }
}
