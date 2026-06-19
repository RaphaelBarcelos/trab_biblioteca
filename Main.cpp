#include <iostream>

using namespace std;

#include "usuario.h"
#include "livro.h"
#include "emprestimo.h"
#include "aluno.h"
#include "professor.h"

int main() {

    Livro* livro = new Livro("Odisseia", "Homero", "123456789");
    Aluno* aluno = new Aluno("Joao", 1234, "2021001");   
    Professor* professor = new Professor("Raphael", 5678, "Matematica");
    Emprestimo* emprestimo = new Emprestimo(aluno, livro, "19-06-2026");

    emprestimo->ExibirResumoEmprestimo();

    return 0;
}
