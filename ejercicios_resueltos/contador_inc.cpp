#include <iostream>
using namespace std;

class Contador {
private:
    int valor;

public:
    Contador(int v = 0) {
        valor = v;
    }

    Contador operator++(int) {
        Contador temporal = *this;
        valor++;
        return temporal;
    }

    int getValor() const {
        return valor;
    }
};

int main() {
    Contador c(10);

    cout << "Valor inicial: " << c.getValor() << endl;

    Contador anterior = c++;

    cout << "Valor devuelto por postincremento: " << anterior.getValor() << endl;
    cout << "Valor actual del contador: " << c.getValor() << endl;

    return 0;
}
