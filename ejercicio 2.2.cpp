#include <iostream>
#include <string>
using namespace std;

// Clase base
class Empleado {
protected:
    string nombreCompleto;
    string numeroEmpleado;
    double salarioBase;

public:
    Empleado(string nombreCompleto, string numeroEmpleado, double salarioBase)
        : nombreCompleto(nombreCompleto), numeroEmpleado(numeroEmpleado), salarioBase(salarioBase) {}

    // Métodos virtuales
    virtual double calcularSalarioTotal() = 0;
    virtual void mostrarInfo() = 0;
};

// Clase derivada: EmpleadoTiempoCompleto
class EmpleadoTiempoCompleto : public Empleado {
private:
    string beneficios;
    double bono;

public:
    EmpleadoTiempoCompleto(string nombreCompleto, string numeroEmpleado, double salarioBase,
                           string beneficios, double bono)
        : Empleado(nombreCompleto, numeroEmpleado, salarioBase),
          beneficios(beneficios), bono(bono) {}

    double calcularSalarioTotal() override {
        return salarioBase + bono;
    }

    void mostrarInfo() override {
        cout << "\nEmpleado Tiempo Completo" << endl;
        cout << "Nombre: " << nombreCompleto << endl;
        cout << "Número: " << numeroEmpleado << endl;
        cout << "Salario Base: $" << salarioBase << endl;
        cout << "Beneficios: " << beneficios << endl;
        cout << "Bono: $" << bono << endl;
    }
};

// Clase derivada: EmpleadoPorHoras
class EmpleadoPorHoras : public Empleado {
private:
    int horasTrabajadas;
    double tarifaPorHora;

public:
    EmpleadoPorHoras(string nombreCompleto, string numeroEmpleado, double salarioBase,
                     int horasTrabajadas, double tarifaPorHora)
        : Empleado(nombreCompleto, numeroEmpleado, salarioBase),
          horasTrabajadas(horasTrabajadas), tarifaPorHora(tarifaPorHora) {}

    double calcularSalarioTotal() override {
        return horasTrabajadas * tarifaPorHora;
    }

    void mostrarInfo() override {
        cout << "\nEmpleado Por Horas" << endl;
        cout << "Nombre: " << nombreCompleto << endl;
        cout << "Número: " << numeroEmpleado << endl;
        cout << "Horas trabajadas: " << horasTrabajadas << endl;
        cout << "Tarifa por hora: $" << tarifaPorHora << endl;
    }
};


int main() {
    string nombre, numero, beneficios;
    double salarioBase, bono, tarifaPorHora;
    int horasTrabajadas;

    // Datos para empleado tiempo completo
    cout << "Ingrese datos para empleado tiempo completo:" << endl;
    cout << "Nombre completo: "; getline(cin, nombre);
    cout << "Número de empleado: "; cin >> numero;
    cout << "Salario base: "; cin >> salarioBase;
    cin.ignore(); // para limpiar
    cout << "Beneficios: "; getline(cin, beneficios);
    cout << "Bono: "; cin >> bono;

    EmpleadoTiempoCompleto emp1(nombre, numero, salarioBase, beneficios, bono);

    // Datos para empleado por horas
    cout << "\nIngrese datos para empleado por horas:" << endl;
    cin.ignore();
    cout << "Nombre completo: "; getline(cin, nombre);
    cout << "Número de empleado: "; cin >> numero;
    cout << "Horas trabajadas: "; cin >> horasTrabajadas;
    cout << "Tarifa por hora: "; cin >> tarifaPorHora;

    EmpleadoPorHoras emp2(nombre, numero, 0, horasTrabajadas, tarifaPorHora);

    // Mostrar resultados
    cout << "\n--- Resultados ---" << endl;
    emp1.mostrarInfo();
    cout << "Salario Total: $" << emp1.calcularSalarioTotal() << endl;

    emp2.mostrarInfo();
    cout << "Salario Total: $" << emp2.calcularSalarioTotal() << endl;

    return 0;
}