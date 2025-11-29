#include <iostream>
#include <string>
using namespace std;

// Clase base Cuenta
class Cuenta {
protected:
    string numeroCuenta;
    string propietario;
    double saldo;

public:
    Cuenta(string numeroCuenta, string propietario, double saldo)
        : numeroCuenta(numeroCuenta), propietario(propietario), saldo(saldo) {
        if (saldo < 0) {
            cout << "El saldo inicial no puede ser negativo." << endl;
            this->saldo = 0;
        }
    }

    // Métodos virtuales
    virtual void depositar(double monto) {
        if (monto > 0) {
            saldo += monto;
            cout << "Deposito de $" << monto << " realizado." << endl;
        } else {
            cout << "Monto invalido para deposito." << endl;
        }
    }

    virtual void retirar(double monto) {
        if (monto > 0 && monto <= saldo) {
            saldo -= monto;
            cout << "Retiro de $" << monto << " realizado." << endl;
        } else {
            cout << "Retiro inválido." << endl;
        }
    }

    virtual void mostrarInfo() {
        cout << "Cuenta: " << numeroCuenta << ", Propietario: " << propietario
             << ", Saldo: $" << saldo << endl;
    }

    // Getters y Setters
    string getNumeroCuenta() { return numeroCuenta; }
    void setNumeroCuenta(string num) { numeroCuenta = num; }

    string getPropietario() { return propietario; }
    void setPropietario(string prop) { propietario = prop; }

    double getSaldo() { return saldo; }
    void setSaldo(double s) {
        if (s >= 0) saldo = s;
        else cout << "El saldo no puede ser negativo." << endl;
    }
};

// Clase CuentaAhorro
class CuentaAhorro : public Cuenta {
private:
    double tasaInteres;

public:
    CuentaAhorro(string numeroCuenta, string propietario, double saldo, double tasaInteres)
        : Cuenta(numeroCuenta, propietario, saldo), tasaInteres(tasaInteres) {}

    void generarInteres() {
        double interes = saldo * tasaInteres;
        saldo += interes;
        cout << "Interes generado: $" << interes << endl;
    }

    void depositar(double monto) override {
        cout << "===Cuenta Ahorro=== ";
        Cuenta::depositar(monto);
    }

    void retirar(double monto) override {
        cout << "===Cuenta Ahorro=== ";
        if (monto > 0 && monto <= saldo) {
            saldo -= monto;
            cout << "Retiro de $" << monto << " realizado." << endl;
        } else {
            cout << "Fondos insuficientes en cuenta de ahorro." << endl;
        }
    }

    void mostrarInfo() override {
        cout << "Cuenta Ahorro - Numero: " << numeroCuenta
             << ", Propietario: " << propietario
             << ", Saldo: $" << saldo
             << ", Tasa de interes: " << tasaInteres * 100 << "%" << endl;
    }
};

// Clase CuentaCorriente
class CuentaCorriente : public Cuenta {
private:
    double limiteDescubierto;

public:
    CuentaCorriente(string numeroCuenta, string propietario, double saldo, double limiteDescubierto)
        : Cuenta(numeroCuenta, propietario, saldo), limiteDescubierto(limiteDescubierto) {}

    void solicitarDescubierto(double monto) {
        if (monto <= limiteDescubierto) {
            saldo -= monto;
            cout << "Descubierto autorizado por $" << monto << endl;
        } else {
            cout << "Monto excede el limite de descubierto." << endl;
        }
    }

    void depositar(double monto) override {
        cout << "===Cuenta Corriente=== ";
        Cuenta::depositar(monto);
    }

    void retirar(double monto) override {
        cout << "===Cuenta Corriente=== ";
        if (monto > 0 && monto <= saldo + limiteDescubierto) {
            saldo -= monto;
            cout << "Retiro de $" << monto << " realizado (puede incluir descubierto)." << endl;
        } else {
            cout << "Retiro invalido, excede saldo + descubierto." << endl;
        }
    }

    void mostrarInfo() override {
        cout << "Cuenta Corriente - Numero: " << numeroCuenta
             << ", Propietario: " << propietario
             << ", Saldo: $" << saldo
             << ", Limite descubierto: $" << limiteDescubierto << endl;
    }
};

// Main para crear cuentas
int main() {
    string numero, propietario;
    double saldo, tasaInteres, limiteDescubierto, monto;

    cout << "Ingrese datos para una cuenta de ahorro:" << endl;
    cout << "Numero de cuenta: "; cin >> numero;
    cout << "Propietario: ";
    getline (cin, propietario);
    cout << "Saldo inicial: "; cin >> saldo;
    cout << "Tasa de interes (ej. 0.02 = 2%): "; cin >> tasaInteres;

    CuentaAhorro ahorros(numero, propietario, saldo, tasaInteres);

    cout << "\nIngrese datos para una cuenta corriente:" << endl;
    cout << "Numero de cuenta: "; cin >> numero;
    cout << "Propietario: ";
    getline(cin, propietario);
    cout << "Saldo inicial: "; cin >> saldo;
    cout << "Límite descubierto: "; cin >> limiteDescubierto;

    CuentaCorriente corriente(numero, propietario, saldo, limiteDescubierto);

    cout << "\n=== Operaciones ===" << endl;                         //muestra toda la informacion
    cout << "Deposito en cuenta de ahorro: "; cin >> monto;
    ahorros.depositar(monto);
    ahorros.mostrarInfo();
    ahorros.generarInteres();
    ahorros.mostrarInfo();

    cout << "\nRetiro en cuenta corriente: "; cin >> monto;
    corriente.retirar(monto);
    corriente.mostrarInfo();

    return 0;
}