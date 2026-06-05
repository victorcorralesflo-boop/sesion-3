#include <iostream>
#include <cstring>
using namespace std;

class Buffer {
private:
    char* datos;

public:
    Buffer(const char* texto = "") {
        datos = new char[strlen(texto) + 1];
        strcpy(datos, texto);
    }

    Buffer(const Buffer& otro) {
        datos = new char[strlen(otro.datos) + 1];
        strcpy(datos, otro.datos);
    }

    Buffer& operator=(const Buffer& otro) {
        if (this != &otro) {
            delete[] datos;
            datos = new char[strlen(otro.datos) + 1];
            strcpy(datos, otro.datos);
        }
        return *this;
    }

    ~Buffer() {
        delete[] datos;
    }

    void mostrar() const {
        cout << datos << endl;
    }
};

int main() {
    Buffer b1("Primer buffer");
    Buffer b2("Segundo buffer");

    cout << "Antes de la asignacion:" << endl;
    cout << "b1: ";
    b1.mostrar();
    cout << "b2: ";
    b2.mostrar();

    b2 = b1;

    cout << "Despues de la asignacion:" << endl;
    cout << "b1: ";
    b1.mostrar();
    cout << "b2: ";
    b2.mostrar();

    return 0;
}
