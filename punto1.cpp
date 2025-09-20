#include <iostream>
using namespace std;
//Elementos de un arreglo
#include <iostream>
using namespace std;

int main() {
    int elementos;
    
    cout << "Suma de los elementos de un arreglo" << endl;
    cout << "-----------------------------------" << endl;
    
    cout << "Cuantos elementos tiene el arreglo? ";
    cin >> elementos;
    
    int arreglo[elementos];
    int suma = 0;
    
    cout << "Ingrese los " << elementos << " elementos:" << endl;
    for (int i = 0; i < elementos; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> arreglo[i];
        suma += arreglo[i];
    }
    
    cout << "\nLa suma de los elementos es: " << suma << endl;
    
    return 0;
}