#include <iostream>
#include "emprestimo.h"

using namespace std;

Emprestimo::Emprestimo(Usuario* usuario, Livro* livro, string dataEmprestimo) {

    if(livro->Emprestar() == -1) {
        throw runtime_error("Livro indisponivel");
    }

    this->usuario = usuario;
    this->livro = livro;
    this->dataEmprestimo = dataEmprestimo;
}

void Emprestimo::ExibirResumoEmprestimo() {
    cout << "Emprestimo:" << endl;
    usuario->ExibirTipoUsuario();
    livro->ExibirInfo();
    cout << "Data de Emprestimo: " << dataEmprestimo << endl;
    cout << "Data de Devolucao: " << (dataDevolucao.empty() ? "Nao devolvido" : dataDevolucao) << endl;}