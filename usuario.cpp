#include <iostream>
#include "usuario.h"

using namespace std;

Usuario::Usuario(string nome, int id) {
    this->nome = nome;
    this->id = id;
}

void Usuario::ExibirTipoUsuario() {
    cout << "Usuario: " << nome << " (ID: " << id << ")" << endl;
}