// Nombre: Ricardo Abraham Pereyra Zelayandia
// Autoevaluación: 9

#include <iostream>
#include <vector>
#include <list>
#include <algorithm> // std::sort, std::find
#include <string>

int main() {
    using namespace std;

    // 1. Declarar vector dinámico de temperaturas
    int dias;
    cout << "¿Cuántos días se registrarán? ";
    cin >> dias;

    vector<float> temperaturas(dias);

    for (int i = 0; i < dias; ++i) {
        cout << "Ingrese la temperatura del día " << (i + 1) << ": ";
        cin >> temperaturas[i];
    }

    // 2. Mostrar temperaturas usando puntero y calcular promedio
    float* ptr = temperaturas.data();
    float suma = 0;

    cout << "\nTemperaturas registradas:\n";
    for (int i = 0; i < dias; ++i) {
        cout << "Día " << (i + 1) << ": " << *(ptr + i) << "°C\n";
        suma += *(ptr + i);
    }

    float promedio = suma / dias;
    cout << "Temperatura promedio: " << promedio << "°C\n";

    // 3. Buscar una temperatura específica
    float tempBuscar;
    cout << "\nIngrese una temperatura para buscar: ";
    cin >> tempBuscar;

    bool encontrada = false;
    for (int i = 0; i < dias; ++i) {
        if (temperaturas[i] == tempBuscar) {
            cout << "Temperatura " << tempBuscar << "°C encontrada en la posición " << i << " (día " << (i + 1) << ").\n";
            encontrada = true;
            break;
        }
    }
    if (!encontrada) {
        cout << "La temperatura " << tempBuscar << "°C no existe en el registro.\n";
    }

    // 4. Ordenar temperaturas y mostrar
    sort(temperaturas.begin(), temperaturas.end());
    cout << "\nTemperaturas ordenadas de menor a mayor:\n";
    for (float t : temperaturas) {
        cout << t << "°C\n";
    }

    // 5. Manejo de lista de equipos
    list<string> equipos;

    int nEquipos;
    cout << "\n¿Cuántos equipos se registrarán? ";
    cin >> nEquipos;
    cin.ignore(); // limpiar buffer

    for (int i = 0; i < nEquipos; ++i) {
        string nombre;
        cout << "Ingrese el nombre del equipo " << (i + 1) << ": ";
        getline(cin, nombre);
        equipos.push_back(nombre);
    }

    // Mostrar lista de equipos
    cout << "\nLista de equipos:\n";
    for (auto it = equipos.begin(); it != equipos.end(); ++it) {
        cout << "- " << *it << "\n";
    }

    // Buscar un equipo específico
    string equipoBuscar;
    cout << "\nIngrese el nombre del equipo a buscar: ";
    getline(cin, equipoBuscar);

    auto it = find(equipos.begin(), equipos.end(), equipoBuscar);
    if (it != equipos.end()) {
        cout << "Equipo '" << equipoBuscar << "' encontrado en la lista.\n";
    } else {
        cout << "Equipo '" << equipoBuscar << "' no encontrado.\n";
    }

    // Ordenar equipos
    equipos.sort();
    cout << "\nEquipos ordenados:\n";
    for (const auto& e : equipos) {
        cout << "- " << e << "\n";
    }

    // Eliminar un equipo específico
    string equipoEliminar;
    cout << "\nIngrese el nombre del equipo a eliminar: ";
    getline(cin, equipoEliminar);

    equipos.remove(equipoEliminar);

    cout << "\nLista de equipos después de eliminar '" << equipoEliminar << "':\n";
    for (const auto& e : equipos) {
        cout << "- " << e << "\n";
    }

    return 0;
}