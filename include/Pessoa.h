#pragma once
#include <string>

namespace Sistema {
    class Pessoa {
    private:
        int id;
        std::string nome;
        std::string email;

    public:
        // Construtor
        Pessoa(int id, std::string nome, std::string email);

        // Métodos Getters
        int getId() const;
        std::string getNome() const;
        std::string getEmail() const;

        // Métodos Setters
        void setNome(const std::string& nome);
        void setEmail(const std::string& email);
    };
}
