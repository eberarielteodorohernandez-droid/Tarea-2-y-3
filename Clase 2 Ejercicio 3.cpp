#include <iostream>

using namespace std;

int main() { 
    int num = 0;

    cout << "Ingrese Numero: ";
    cin >> num;

    // Determinar par o impar
    if (num % 2 == 0) {
        cout << "El numero " << num << " es Par" << endl;
    } else {
        cout << "El numero " << num << " es Impar" << endl;
    }

    system("pause");
    return 0; 
}

