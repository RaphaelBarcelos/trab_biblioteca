#ifndef PROFESSOR_H
#define PROFESSOR_H

using namespace std;

#include <iostream>
#include <string>
#include "usuario.h"

class Professor : public Usuario {
    private:
        string departamento;
    public:
        Professor(string nome, int id, string departamento);
        void ExibirTipoUsuario() override;
};
#endif