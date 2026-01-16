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
public:
    ListaEnlazada() { head = nullptr; }

    void agregarEstudiante(string nombre, float nota) {
        Estudiante* nuevo = new Estudiante(nombre, nota);
        nuevo->siguiente = head;
        head = nuevo;
    }

    void imprimirLista() {
        Estudiante* temp = head;
        while (temp != nullptr) {
            temp->Imprimir();
            temp = temp->siguiente;
        }
    }

    void calcularPromedioRecursivo() {
        int totalEstudiantes = contarEstudiantesRecursivo(head);
        if (totalEstudiantes == 0) {
            cout << "No hay estudiantes en la lista." << endl;
            return;
        }
        float sumaTotal = sumarNotasRecursivo(head);
        cout << "El promedio de notas es: " << (sumaTotal / totalEstudiantes) << endl;
    }
};

int main() {
    ListaEnlazada lista;

    lista.agregarEstudiante("Diego", 8.7);
    lista.agregarEstudiante("Gerson", 9.2);
    lista.agregarEstudiante("Ernesto", 7.9);

    cout << "Lista de Estudiantes:" << endl;
    lista.imprimirLista();

    cout << "Promedio: " << endl;
    lista.calcularPromedioRecursivo();

    return 0;
}