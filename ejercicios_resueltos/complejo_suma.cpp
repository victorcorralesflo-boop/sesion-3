#include <iostream>
using namespace std;

class Complejo {
private:
    double real;
    double imaginario;

public:
    Complejo(double r = 0, double i = 0) {
        real = r;
        imaginario = i;
    }

    Complejo operator+(const Complejo& otro) const {
        return Complejo(real + otro.real, imaginario + otro.imaginario);
    }

    void mostrar() const {
        cout << real << " + " << imaginario << "i" << endl;
    }
};

int main() {
    Complejo c1(3, 4);
    Complejo c2(2, 5);

    Complejo resultado = c1 + c2;

    cout << "Resultado de la suma: ";
    resultado.mostrar();

    return 0;
}
