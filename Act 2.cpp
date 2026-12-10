#include <iostream>
#include <string>
using namespace std;

int main() {
    string cadena;
    string resultado = "";

    cout << "Ingrese una cadena: ";
    getline(cin, cadena);

    for (int i = 0; i < cadena.length(); i++) {
        if (cadena[i] != ' ') {
            resultado += cadena[i];
        }
    }

    cout << "Cadena sin espacios: " << resultado;

    return 0;
}