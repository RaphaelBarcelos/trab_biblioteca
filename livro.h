#ifndef LIVRO_H
#define LIVRO_H

using namespace std;

#include <iostream>
#include <string>

class Livro {
    private:
        string titulo, autor, isbn;
        bool disponivel;
    public:
        Livro(string titulo, string autor, string isbn);
        int Emprestar();
        int Devolver();
        void ExibirInfo();
};
#endif