#pragma once

namespace Sistema {
    class Menu {
    private:
        // Função utilitária interna para ler inteiros com segurança
        static int lerInteiro();
        static void limparBuffer();
        
    public:
        static int exibirMenuPrincipal();
        static int exibirMenuPessoas();
        static int exibirMenuProdutos();
        static int exibirMenuVendas();
    };
}
