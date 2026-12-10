#include <iostream>
#include <string>
using namespace std;

int main() {
    string palabra;

    cout << "Ingrese una palabra: ";
    cin >> palabra;

    for (int i = 0; i < palabra.length(); i++) {
        cout << palabra[i];

        if (i < palabra.length() - 1) {
            cout << "-";
        }
    }

    return 0;
}