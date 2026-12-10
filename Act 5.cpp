#include <iostream>
#include <string>
using namespace std;

int main() {
    string texto = "Hola";

    texto.append(" mundo");
    cout << "Despues de append: " << texto << endl;

    texto.insert(5, " lindo");
    cout << "Despues de insert: " << texto << endl;

    texto.erase(4, 6);
    cout << "Despues de erase: " << texto << endl;

    return 0;
}