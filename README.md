# ProjetoSistema (C++)

Estrutura mínima para estudo de OO (Pessoa, Produto, Venda) com repositórios em memória.

## Compilação (Make)

```bash
cd ProjetoSistema
make
./bin/sistema
```

## Compilação (g++ direto)

```bash
cd ProjetoSistema
g++ -std=c++17 -Iinclude src/*.cpp -o bin/sistema
./bin/sistema
```

## Compilação (CMake)

```bash
cd ProjetoSistema
cmake -S . -B build
cmake --build build --config Release
./build/sistema
```

> Observação: O `VendaRepository` recria a venda e não recupera preços do repositório de produtos (total pode ficar 0 ao listar). O fluxo de criação mostra o total correto no momento da criação.
