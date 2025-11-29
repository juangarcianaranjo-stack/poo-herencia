#include <iostream>
#include <string>
using namespace std;

// Clase base Animal
class Animal {
protected:
    string nombre;
    int edad;
    double peso;

public:
    Animal(string nombre, int edad, double peso)
        : nombre(nombre), edad(edad), peso(peso) {}

    // Métodos virtuales
    virtual void hacerSonido() = 0;
    virtual void mostrarInfo() = 0;

    // Getters y Setters
    string getNombre() { return nombre; }
    void setNombre(string n) { nombre = n; }

    int getEdad() { return edad; }
    void setEdad(int e) { edad = e; }

    double getPeso() { return peso; }
    void setPeso(double p) { peso = p; }
};

// Clase intermedia Mamífero
class Mamifero : public Animal {
protected:
    bool tieneColaMamifero;

public:
    Mamifero(string nombre, int edad, double peso, bool tieneCola)
        : Animal(nombre, edad, peso), tieneColaMamifero(tieneCola) {}

    void mostrarInfo() override {
        cout << "Mamifero: " << nombre << ", Edad: " << edad
             << ", Peso: " << peso << "kg, Tiene cola: "
             << (tieneColaMamifero ? "Si" : "No") << endl;
    }
};

// Clase intermedia Ave
class Ave : public Animal {
protected:
    double envergaduraAlas;

public:
    Ave(string nombre, int edad, double peso, double envergadura)
        : Animal(nombre, edad, peso), envergaduraAlas(envergadura) {}

    void mostrarInfo() override {
        cout << "Ave: " << nombre << ", Edad: " << edad
             << ", Peso: " << peso << "kg, Envergadura: "
             << envergaduraAlas << "m" << endl;
    }
};

// Clases perro y gato
class Perro : public Mamifero {
public:
    Perro(string nombre, int edad, double peso, bool tieneCola)
        : Mamifero(nombre, edad, peso, tieneCola) {}

    void hacerSonido() override {
        cout << nombre << " dice: ¡Grrrrrr guau guauuu!" << endl;
    }

    void mostrarInfo() override {
        cout << "Perro - Nombre: " << nombre << ", Edad: " << edad
             << ", Peso: " << peso << "kg, Tiene cola: "
             << (tieneColaMamifero ? "Si" : "No") << endl;
    }
};

class Gato : public Mamifero {
public:
    Gato(string nombre, int edad, double peso, bool tieneCola)
        : Mamifero(nombre, edad, peso, tieneCola) {}

    void hacerSonido() override {
        cout << nombre << " dice: ¡Miauuuuuuuuuuuuuuuuu!" << endl;
    }

    void mostrarInfo() override {
        cout << "Gato - Nombre: " << nombre << ", Edad: " << edad
             << ", Peso: " << peso << "kg, Tiene cola: "
             << (tieneColaMamifero ? "Si" : "No") << endl;
    }
};

// Clase loro y águila

class Loro : public Ave {
public:
    Loro(string nombre, int edad, double peso, double envergadura)
        : Ave(nombre, edad, peso, envergadura) {}

    void hacerSonido() override {
        cout << nombre << " dice: krii krii, soy un perico" << endl;
    }

    void mostrarInfo() override {
        cout << "Loro - Nombre: " << nombre << ", Edad: " << edad
             << ", Peso: " << peso << "kg, Envergadura: "
             << envergaduraAlas << "m" << endl;
    }
};

class Aguila : public Ave {
public:
    Aguila(string nombre, int edad, double peso, double envergadura)
        : Ave(nombre, edad, peso, envergadura) {}

    void hacerSonido() override {
        cout << nombre << " dice: iiiiiiiiiii soy un aguila" << endl;
    }

    void mostrarInfo() override {
        cout << "Aguila - Nombre: " << nombre << ", Edad: " << edad
             << ", Peso: " << peso << "kg, Envergadura: "
             << envergaduraAlas << "m" << endl;
    }
};

// variables para crear animales
int main() {
    string nombre;
    int edad;
    double peso;
    bool tieneCola;
    double envergadura;

    cout << "Ingrese datos para un perro:" << endl;
    cout << "Nombre: "; cin >> nombre;
    cout << "Edad: "; cin >> edad;
    cout << "Peso: "; cin >> peso;
    cout << "Tiene cola? (1=Si, 0=No): "; cin >> tieneCola;
    Perro perro(nombre, edad, peso, tieneCola);

    cout << "\nIngrese datos para un gato:" << endl;
    cout << "Nombre: "; cin >> nombre;
    cout << "Edad: "; cin >> edad;
    cout << "Peso: "; cin >> peso;
    cout << "Tiene cola? (1=Si, 0=No): "; cin >> tieneCola;
    Gato gato(nombre, edad, peso, tieneCola);

    cout << "\nIngrese datos para un loro:" << endl;
    cout << "Nombre: "; cin >> nombre;
    cout << "Edad: "; cin >> edad;
    cout << "Peso: "; cin >> peso;
    cout << "Envergadura de alas (m): "; cin >> envergadura;
    Loro loro(nombre, edad, peso, envergadura);

    cout << "\nIngrese datos para un aguila:" << endl;
    cout << "Nombre: "; cin >> nombre;
    cout << "Edad: "; cin >> edad;
    cout << "Peso: "; cin >> peso;
    cout << "Envergadura de alas (m): "; cin >> envergadura;
    Aguila aguila(nombre, edad, peso, envergadura);

    cout << "\n--- animales ---\n";
    perro.mostrarInfo();
    perro.hacerSonido();

    gato.mostrarInfo();
    gato.hacerSonido();

    loro.mostrarInfo();
    loro.hacerSonido();

    aguila.mostrarInfo();
    aguila.hacerSonido();
    return 0;
}