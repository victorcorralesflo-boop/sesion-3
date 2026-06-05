#include <iostream>
using namespace std;

class Punto {
private:
    int x;
    int y;

public:
    Punto(int xValor = 0, int yValor = 0) {
        x = xValor;
        y = yValor;
    }

    bool operator==(const Punto& otro) const {
        return x == otro.x && y == otro.y;
    }
};

int main() {
    Punto p1(5, 8);
    Punto p2(5, 8);
    Punto p3(2, 9);

    if (p1 == p2) {
        cout << "p1 y p2 son iguales" << endl;
    } else {
        cout << "p1 y p2 son diferentes" << endl;
    }

    if (p1 == p3) {
        cout << "p1 y p3 son iguales" << endl;
    } else {
        cout << "p1 y p3 son diferentes" << endl;
    }

    return 0;
}
