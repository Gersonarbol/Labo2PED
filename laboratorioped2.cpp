#include <iostream>
#include <string>

using namespace std;

class Estudiante {
public:
    string nombre;       
    float notaF;     
    Estudiante* siguiente; 

    Estudiante(string n, float nota) {
        nombre = n;
        notaF = nota;
        siguiente = nullptr;
    }

    void Imprimir() {
        cout << "Nombre: " << nombre << " , Nota: " << notaF << endl;
    }
};