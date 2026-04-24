#include <iostream>
#include <string>

using namespace std;

void recorrerPilaInt(int pila[], int tope) {
    cout << "\n--- Recorriendo Pila 1 (LIFO) ---" << endl;
    for (int i = tope - 1; i >= 0; i--) {
        cout << "Posicion " << i << ": " << pila[i] << endl;
    }
}

void recorrerPilaString(string pila[], int tope) {
    cout << "\n--- Recorriendo Pila 2 (LIFO) ---" << endl;
    for (int i = tope - 1; i >= 0; i--) {
        cout << "Posicion " << i << ": " << pila[i] << endl;
    }
}

void eliminarPilaInt(int pila[], int& tope) {
    if (tope == 0) {
        cout << "La Pila 1 ha quedado vacia." << endl;
        return;
    }
    int posicion = tope - 1;
    int valor = pila[posicion];
    tope--;

    cout << "Posicion: " << posicion << " | Valor a eliminar: " << valor << " | Mensaje: El elemento fue eliminado." << endl;

    eliminarPilaInt(pila, tope);
}

void eliminarPilaString(string pila[], int& tope) {
    if (tope == 0) {
        cout << "La Pila 2 ha quedado vacia." << endl;
        return;
    }
    int posicion = tope - 1;
    string valor = pila[posicion];
    tope--;

    cout << "Posicion: " << posicion << " | Valor a eliminar: " << valor << " | Mensaje: El elemento fue eliminado." << endl;

    eliminarPilaString(pila, tope);
}

int main() {
    int pila1[10] = { 10, 20, 30, 40, 50, 60, 70, 80, 90, 100 };
    int tope1 = 10;

    string pila2[10];
    int tope2 = 0;

    cout << "Ingrese 10 nombres de frutas para la Pila 2:" << endl;
    for (int i = 0; i < 10; i++) {
        cout << "Fruta " << (i + 1) << ": ";
        cin >> pila2[i];
        tope2++;
    }

    recorrerPilaInt(pila1, tope1);
    recorrerPilaString(pila2, tope2);

    cout << "\n--- Eliminando elementos de Pila 1 ---" << endl;
    eliminarPilaInt(pila1, tope1);

    cout << "\n--- Eliminando elementos de Pila 2 ---" << endl;
    eliminarPilaString(pila2, tope2);

    return 0;
}