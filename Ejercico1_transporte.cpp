#include <iostream>

using namespace std;

int main() {
    // Variables para almacenar los datos
    double costoPasaje;
    double gastoDiario;
    double totalMensual = 0.0; // Se inicializa en 0 para ir sumando

    // Solicitar datos al usuario
    cout << "Ingrese el costo de un solo pasaje de autobus: ";
    cin >> costoPasaje;

    // Calcular el gasto de un dia (ida y vuelta)
    gastoDiario = costoPasaje * 2;

    // Bucle para acumular el gasto durante 30 dias
    for (int i = 1; i <= 30; i++) {
        totalMensual = totalMensual + gastoDiario;
    }

    // Mostrar el resultado final
    cout << "\n--- Resumen de Gastos ---" << endl;
    cout << "Gasto diario (ida y vuelta): " << gastoDiario << endl;
    cout << "El gasto total en transporte para 30 dias es: " << totalMensual << endl;

    return 0;
}