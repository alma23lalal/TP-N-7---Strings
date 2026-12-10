#include <iostream>
#include <string>
using namespace std;

int main() {
    string cadena;

    cout << "Ingrese una cadena: ";
    getline(cin, cadena);

    if (cadena.length() > 0) {
        cout << "Primer caracter: " << cadena[0] << endl;
        cout << "Ultimo caracter: " << cadena[cadena.length() - 1];
    } 
    else {
        cout << "La cadena esta vacia.";
    }

    return 0;
}