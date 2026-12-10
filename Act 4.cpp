#include <iostream>
#include <string>
using namespace std;

int main() {
    string cadena, palabra;

    cout << "Ingrese una cadena: ";
    getline(cin, cadena);

    cout << "Ingrese una palabra: ";
    getline(cin, palabra);

    if (cadena.find(palabra) != string::npos) {
        cout << "La palabra se encuentra en la cadena.";
    } else {
        cout << "La palabra no se encuentra en la cadena.";
    }

    return 0;
}