#include <iostream>
using namespace std;

int main() {
    float num1, num2;
    // Solicitar al usuario que ingrese dos numeros
    cout << "Introduce el valor del primer numero: ";
    cin >> num1;
    cout << "Introduce el valor del segundo numero: ";
    cin >> num2;
    // Realizar operaciones 
    float suma = num1 + num2;
    float resta = num1 - num2;
    float multiplicacion = num1 * num2;
    float division = num1 / num2;
    //Mostrar resultados de las operaciones
    cout << "La suma es: " << suma << endl;
    cout << "La resta es: " << resta << endl;
    cout << "La multiplicacion es: " << multiplicacion << endl;
    cout << "La division es: " << division << endl;
    return 0;
}