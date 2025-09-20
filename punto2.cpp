#include <iostream>
#include <cmath>
using namespace std;
//Calculo de interes compuesto
int main(){
    int cap_inic, n_periodo, interes_compuesto;
    float tasa_interes;

    cout <<"Ingrese el capital inicial: ";
    cin >> cap_inic;

    cout <<"Ingrese la tasa de interes en numeros decimales: ";
    cin >> tasa_interes;

    cout <<"Ingrese el periodo en años: ";
    cin >> n_periodo;
    
    interes_compuesto = cap_inic * pow(1 + tasa_interes, n_periodo);
    cout <<"El interes compuesto es de: " << interes_compuesto;
    return 0;

}
