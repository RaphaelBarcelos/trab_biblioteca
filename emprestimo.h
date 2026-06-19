#ifndef EMPRESTIMO_H
#define EMPRESTIMO_H

using namespace std;

#include <iostream>
#include <string>
#include "usuario.h"
#include "livro.h"

class Emprestimo {
    private:
        Usuario* usuario;
        Livro* livro;
        string dataEmprestimo;
        string dataDevolucao;
    public:
        Emprestimo(Usuario* usuario, Livro* livro, string dataEmprestimo);
        void ExibirResumoEmprestimo();
};
#endif