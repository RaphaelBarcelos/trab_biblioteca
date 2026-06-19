#ifndef ALUNO_H
#define ALUNO_H

using namespace std;

#include <iostream>
#include <string>
#include "usuario.h"

class Aluno : public Usuario {
    private:
        string curso;
    public:
        Aluno(string nome, int id, string curso);
        void ExibirTipoUsuario() override;
};
#endif