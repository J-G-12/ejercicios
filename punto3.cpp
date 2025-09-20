#include <iostream>
using namespace std;

int main() {
    int a, b;
    
    cout << "Maximo común divisor" << endl;
    cout << "--------------------" << endl;
    
    cout << "Ingrese el primer numero: ";
    cin >> a;
    
    cout << "Ingrese el segundo numero: ";
    cin >> b;
    
    int temp;
    while (b != 0) {
        temp = b;
        b = a % b;
        a = temp;
    }
    
    cout << "El maximo comun divisor es: " << a << endl;
    
    return 0;
}