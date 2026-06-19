#include <iostream>
#include "livro.h"

using namespace std;

    Livro::Livro(string titulo, string autor, string isbn) {
        this->titulo = titulo;
        this->autor = autor;
        this->isbn = isbn;
        this->disponivel = true;

        cout << "Livro cadastrado: " << titulo << " por " << autor << endl;
        }
    int Livro::Emprestar() {
            if (disponivel) {
                disponivel = false;
                cout << "Livro emprestado com sucesso!" << endl;
                return 0; // Sucesso
            } else {
                cout << "Livro indisponível para empréstimo!" << endl;
                return -1; // Livro indisponível
            }
        }
        int Livro::Devolver() {
            if(!disponivel) {
                disponivel = true;
                cout << "Livro devolvido com sucesso!" << endl;
                return 0; // Sucesso
            } else {
                cout << "Livro já está disponível!" << endl;
                return -1; // Livro já disponível
            }
        }
        void Livro::ExibirInfo() {
            cout << "Titulo: " << titulo << endl;
            cout << "Autor: " << autor << endl;
            cout << "ISBN: " << isbn << endl;
            cout << "Disponivel: " << (disponivel ? "Sim" : "Nao") << endl;
        }