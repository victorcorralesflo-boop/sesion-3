#include <iostream>
#include <string>
using namespace std;

class Empleado {
private:
    string nombre;
    string puesto;
    double salario;

public:
    Empleado(string n = "", string p = "", double s = 0) {
        nombre = n;
        puesto = p;
        salario = s;
    }

    friend ostream& operator<<(ostream& salida, const Empleado& empleado) {
        salida << "Empleado: " << empleado.nombre
               << ", Puesto: " << empleado.puesto
               << ", Salario: $" << empleado.salario;
        return salida;
    }
};

int main() {
    Empleado e1("Carlos Ramirez", "Desarrollador", 25000);

    cout << e1 << endl;

    return 0;
}
