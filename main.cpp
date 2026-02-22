#include "Cliente.cpp"
#include <iostream>

using namespace std;

int main() { 
    
    string nit, nombres, apellidos, direccion;
    int telefono;
    
    cout << "Ingrese Nit: ";
    cin >> nit;
    
    
    cin.ignore(); 

    cout << "Ingrese Nombres: ";
    getline(cin, nombres); 
    
    cout << "Ingrese Apellidos: ";
    getline(cin, apellidos);
    
    cout << "Ingrese Direccion: ";
    getline(cin, direccion);
    
    cout << "Ingrese Telefono: ";
    cin >> telefono;
    
    
   /* Cliente obj = Cliente(nombres, apellidos, direccion, telefono, nit);
    obj.mostrar();
    
     cout << "Ingrese Nit: ";
    cin >> nit;
    obj.setNit(nit);
    obj.mostrar();*/
    
    Cliente obj = Cliente();
obj.setNit(nit);
obj.setNombres(nombres);
obj.setApellidos(apellidos);
obj.setDireccion(direccion);
obj.setTelefono(telefono);
obj.mostrar();

    return 0; 
}
