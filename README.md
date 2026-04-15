# Conversor Decimal para Binário com Pilha (Stack)

Este projeto é uma demonstração simples em C++ de como utilizar a estrutura de dados **Pilha (Stack)** da biblioteca padrão (`std::stack`) para realizar a conversão de números inteiros positivos da base decimal para a base binária.

## 🚀 Como Funciona

O algoritmo utiliza o método de divisões sucessivas por 2:
1. Divide-se o número decimal por 2.
2. O resto da divisão (0 ou 1) é empilhado.
3. O quociente torna-se o novo número decimal.
4. Repete-se o processo até que o número seja zero.
5. Ao final, desempilha-se todos os elementos, formando a representação binária correta (já que o último resto obtido é o bit mais significativo).

## 🛠️ Tecnologias Utilizadas

- **Linguagem:** C++
- **Biblioteca Padrão:** `<iostream>`, `<string>`, `<stack>`

## 📋 Pré-requisitos

Você precisará de um compilador C++ instalado em sua máquina (como GCC/G++ ou Clang).

## ⚙️ Compilação e Execução

Para compilar o projeto, abra o terminal na pasta raiz e execute:

```bash
g++ main.cpp -o conversor
```

Para executar o programa:

```bash
./conversor
```

## 📄 Exemplo de Saída

O programa atualmente converte uma série de números pré-definidos (`125, 100, 37, 25, 15, 7, 5`). A saída esperada é:

```text
1111101
1100100
100101
11001
1111
111
101
```

## 📝 Licença

Este projeto está sob a licença MIT - sinta-se à vontade para usar e modificar.
