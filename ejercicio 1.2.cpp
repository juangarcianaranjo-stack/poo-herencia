#include <iostream>
#include <string>
#include <iomanip>
#include <iostream>
#include <string>
using namespace std;

//

class producto {
    private:     // atributos privados
        string codigo;
        string nombre;
        double precio;
        int cantidad;
        double porcentaje;
        double descuento;
    
    public:

    producto (string cod, string nom, double pre, int cant, double desc){
    codigo = cod;
    nombre = nom;
    precio = pre;
    cantidad = cant;
    desc = desc;
};   
// getters y setters

string getCodigo() {
    return codigo;
}
string getNombre() {
    return nombre;
}
double getPrecio() {
    return precio;
}
int getCantidad() {
    return cantidad;
}
 double getPorcentaje() {
    return porcentaje;
}   
double getDescuento() {
    return descuento;
}   

void setCodigo(string cod) {
    codigo = cod;
}
void setNombre(string nom) {
    nombre = nom;
}
void setPrecio(double pre) {
    precio = pre;
}
void setCantidad(int cant) {
    cantidad = cant;};
    double calcularValorTotal() {
        return precio * cantidad;
    }
void setPorcentaje(double porc) {
    porcentaje = porc;
}
void setDescuento(double desc) {
    descuento = desc;
}


    // =============================
    //   MÉTODO 2: aplicar descuento
    // =============================
    void aplicarDescuento(double porcentaje) {
        if (porcentaje < 0 || porcentaje > 100) {
            cout << "Porcentaje no valido." << endl;
            return;
        }
    
        double descuento = precio * (porcentaje / 100);
        precio = precio - descuento;
    }
    void mostrarInfo(){
        cout << "===== INFORMACION DEL PRODUCTO =====" << endl;
        cout << "Codigo: " << codigo << endl;
        cout << "Nombre: " << nombre << endl;
        cout << "Precio: " << precio << endl;
        cout << "Cantidad: " << cantidad << endl;
        cout << "Valor total: " << calcularValorTotal() << endl;
        cout << "Descuento: " << descuento <<fixed << setprecision(2) << "%" << endl;
    };
};
    

int main() {
    //variables para crear un producto
    string cod;
    string nom;
    double pre;
    int cant;
    int porc;

    //creación de un producto
        
    cout << "=====Introduzca el codigo del producto====== " <<endl ;
    cin >> cod;
    cout << "=====Introduzca el nombre del producto====== "<<endl;
    cin >> nom;
    cout << "=====Introduzca el precio del producto====== "<<endl;
    cin >> pre;
    cout << "=====Introduzca la cantidad del producto====== "<<endl;
    cin >> cant;
    cout << "=====Introduzca el porcentaje====== "<<endl;
    cin >> porc;

    producto p(cod, nom, pre, cant, porc);
    p.calcularValorTotal();
    p.aplicarDescuento(10);
    p.setDescuento(10);
    p.mostrarInfo();
    
  
    return 0;            
}           