#include <iomanip>
#include <iostream>
#include <string>
using namespace std;

//clase vehiculo

class vehiculo {
    private:     // atributos privados
        string marca;
        string modelo;
        int ano;
        double velocidadmax;
    
    public:

    vehiculo (string marc, string mod, int an, double velm){
    marca = marc;
    modelo = mod;
    ano = an;
    velocidadmax = velm;
};
// getters y setters

string getMarca() {
    return marca;
}
string getModelo() {
    return modelo;
}
int getAno() {
    return ano;
}
double getVelocidadmax() {
    return velocidadmax;
}

void setMarca(string marca) {
    marca = marca;
}
void setModelo(string modelo) {
    modelo = modelo;
}
void setAno(int an) {
    if (ano < 1886) {
        cout << "El ano debe ser mayor a 1886" << endl;
        return;
    }else{
        ano = an;
    }
};   
        
void setVelocidadmax(double velm){
    velocidadmax = velm;
    if (velocidadmax < 0) {
        cout << "La velocidad maxima debe ser positiva" << endl;
        return;
    }
        velocidadmax = velm;
    
};
    void mostrarInfo(){
        cout << "===== INFORMACIoN DEL VEHICULO =====" << endl;
        cout << "Marca: " << marca << endl;
        cout << "Modelo: " << modelo << endl;
        cout << "Ano: " << ano << endl;
        cout << "Velocidad mxima: " << velocidadmax << endl;
    }

};

int main() {
    //variables para crear un vehículo
    string mar;
    string model;
    int a;
    double velomax;     

    //creación de un vehículo
        
    cout << "=====Introduzca la marca del vehiculo====== " <<endl ;
    cin >> mar;
    cout << "=====Introduzca el modelo del vehiculo===== "<<endl;
    cin >> model;
    cout << "=====Introduzca el ano de del vehiculo===== "<<endl;
    cin >> a;
    cout << "===== Introduzca la velocidad maxima del vehiculo===== "<<endl; 
    cin >> velomax;

    vehiculo v(mar, model, a, velomax);
    v.mostrarInfo();
    
  
    return 0;            
}