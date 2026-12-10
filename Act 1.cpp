#include <iostream>
#include <string>
using namespace std;

int main() {
    string cadena;

    cout << "Ingrese una cadena: ";
    getline(cin, cadena);

    cout << "Cadena invertida: ";

    for (int i = cadena.length() - 1; i >= 0; i--) {
        cout << cadena[i];
    }

    return 0;
}