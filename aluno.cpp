#include <iostream>
#include "aluno.h"

using namespace std;

Aluno::Aluno(string nome, int id, string curso) : Usuario(nome, id) {
    this->curso = curso;

    cout << "Aluno cadastrado: " << nome << " (ID: " << id << ", Curso: " << curso << ")" << endl;
}

void Aluno::ExibirTipoUsuario() {
    cout << "Aluno: " << nome << " (ID: " << id << ", Curso: " << curso << ")" << endl;
}