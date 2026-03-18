#include <iostream>
#include <limits>
#include <string>
using namespace std;

void mostrarEncabezado() {
    cout << "\nCalculadora de eDPI v1.0\n";
    cout << "-----------------------------------\n";
}

bool haySoloEspaciosHastaFinLinea() {
    while (cin.peek() == ' ' || cin.peek() == '\t') {
        cin.get();
    }

    return cin.peek() == '\n';
}

int pedirDPI() {
    int dpi;

    while (true) {
        cout << "Ingrese su DPI: ";
        cin >> dpi;

        if (cin.fail()) {
            cout << "Entrada invalida. Ingrese un numero entero.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        if (!haySoloEspaciosHastaFinLinea()) {
            cout << "Entrada invalida. No mezcle numeros con texto.\n";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        if (dpi <= 0) {
            cout << "El DPI debe ser mayor a 0.\n";
            continue;
        }

        return dpi;
    }
}

double pedirSensibilidad() {
    double sensibilidad;

    while (true) {
        cout << "Ingrese su sensibilidad: ";
        cin >> sensibilidad;

        if (cin.fail()) {
            cout << "Entrada invalida. Ingrese un numero.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        if (!haySoloEspaciosHastaFinLinea()) {
            cout << "Entrada invalida. No mezcle numeros con texto.\n";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        if (sensibilidad <= 0) {
            cout << "La sensibilidad debe ser mayor a 0.\n";
            continue;
        }

        return sensibilidad;
    }
}

double calcularEDPI(int dpi, double sensibilidad) {
    return dpi * sensibilidad;
}

string clasificarEDPI(double edpi) {
    if (edpi <= 800) {
        return "bajo";
    }

    if (edpi <= 1200) {
        return "medio";
    }

    return "alto";
}


int main() {
    mostrarEncabezado();

    char continuar;

    do {
        int dpi = pedirDPI();
        double sensibilidad = pedirSensibilidad();
        double edpi = calcularEDPI(dpi, sensibilidad);
        string categoria = clasificarEDPI(edpi);

        cout << "Tu eDPI es " << categoria << ": " << edpi << '\n';
        cout << "\nQuieres calcular otro eDPI? (s/n): ";
        cin >> continuar;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << '\n';
    } while (continuar == 's' || continuar == 'S');
    
    return 0;
}