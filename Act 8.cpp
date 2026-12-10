#include <iostream>
#include <string>
using namespace std;

int main() {
    string texto1, texto2;

    cout << "Ingrese el primer texto: ";
    getline(cin, texto1);

    cout << "Ingrese el segundo texto: ";
    getline(cin, texto2);

    texto1.replace(0, 2, "Hola");
    cout << "Despues de replace: " << texto1 << endl;

    cout << "Comparacion: " << texto1.compare(texto2) << endl;

    if (texto2.empty()) {
        cout << "El segundo texto esta vacio.";
    } else {
        cout << "El segundo texto no esta vacio.";
    }

    return 0;
}