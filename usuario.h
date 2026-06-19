#ifndef USUARIO_H
#define USUARIO_H

using namespace std;

#include <iostream>
#include <string>

class Usuario {
    protected:
        string nome;
        int id;
    public:
        Usuario(string nome, int id);
        virtual void ExibirTipoUsuario();
};
#endif