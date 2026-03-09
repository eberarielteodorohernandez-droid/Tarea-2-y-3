#include <iostream>
using namespace std;

int main() {
    int n1 = 0, n2 = 0, n3 = 0;
    double promedio = 0; 
    
    cout << "Ingrese Nota 1: ";
    cin >> n1;
    cout << "Ingrese Nota 2: ";
    cin >> n2;
    cout << "Ingrese Nota 3: ";
    cin >> n3;
    
    promedio = (n1 + n2 + n3) / 3.0; 
    
    string mensaje = "";
    mensaje = promedio >= 61 ? "Aprobado" : "Reprobado";
    
    cout << "Su promedio es de " << promedio << ". Por lo tanto " << mensaje << endl;
    
    // Clasificación de la nota
    if(promedio >= 0 && promedio < 61) {
        cout << "Mala nota" << endl;
    }
    else if(promedio >= 61 && promedio < 81) {
        cout << "Buena nota" << endl;
    }
    else if(promedio >= 81 && promedio <= 100) {
        cout << "Excelente nota" << endl;
    }
    else {
        cout << "Nota fuera de rango (0-100)" << endl;
    }
    
    system("pause");
    return 0; 
}