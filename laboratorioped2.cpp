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

class ListaEnlazada {
private:
    Estudiante* head; 

    float sumarNotasRecursivo(Estudiante* actual) {
        if (actual == nullptr) return 0; 
        return actual->notaF + sumarNotasRecursivo(actual->siguiente);
    }

    int contarEstudiantesRecursivo(Estudiante* actual) {
        if (actual == nullptr) return 0;
        return 1 + contarEstudiantesRecursivo(actual->siguiente);
    }
}