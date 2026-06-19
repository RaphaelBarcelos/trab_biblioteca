#include <iostream>
#include "professor.h"

using namespace std;

Professor::Professor(string nome, int id, string departamento) : Usuario(nome, id) {
    this->departamento = departamento;

    cout << "Professor cadastrado: " << nome << " (ID: " << id << ", Departamento: " << departamento << ")" << endl;
}

void Professor::ExibirTipoUsuario() {
    cout << "Professor: " << nome << " (ID: " << id << ", Departamento: " << departamento << ")" << endl;
}