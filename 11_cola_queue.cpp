// ============================================================
// Práctica 11 - Cola (Queue) con Arreglo Circular
// Tema: Estructuras de datos — FIFO
// ============================================================
#include <iostream>
using namespace std;

const int CAP = 8;

struct Cola {
    int datos[CAP];
    int frente, fin, tamanio;

    Cola() { frente = 0; fin = -1; tamanio = 0; }

    bool estaVacia() { return tamanio == 0; }
    bool estaLlena() { return tamanio == CAP; }

    void encolar(int valor) {
        if (estaLlena()) { cout << "Cola llena." << endl; return; }
        fin = (fin + 1) % CAP;       // arreglo circular
        datos[fin] = valor;
        tamanio++;
        cout << valor << " encolado." << endl;
    }

    void desencolar() {
        if (estaVacia()) { cout << "Cola vacía." << endl; return; }
        cout << "Atendido: " << datos[frente] << endl;
        frente = (frente + 1) % CAP; // avanzar frente circular
        tamanio--;
    }

    void frente_() {
        if (estaVacia()) cout << "Cola vacía." << endl;
        else cout << "Primero en la cola: " << datos[frente] << endl;
    }

    void mostrar() {
        if (estaVacia()) { cout << "Cola vacía." << endl; return; }
        cout << "Cola (frente → fin): ";
        for (int i = 0; i < tamanio; i++)
            cout << datos[(frente + i) % CAP] << " ";
        cout << endl;
    }
};

int main() {
    Cola q;
    int opcion, valor;

    cout << "=== COLA (QUEUE) ===" << endl;
    cout << "Simula una fila de atención al cliente." << endl;

    do {
        cout << "\n1. Encolar (llega cliente)\n2. Desencolar (atender)";
        cout << "\n3. Ver primero\n4. Mostrar cola\n0. Salir\nOpción: ";
        cin >> opcion;

        switch (opcion) {
            case 1:
                cout << "Número de turno: "; cin >> valor;
                q.encolar(valor);
                break;
            case 2: q.desencolar();  break;
            case 3: q.frente_();     break;
            case 4: q.mostrar();     break;
            case 0: cout << "Saliendo..." << endl; break;
        }
    } while (opcion != 0);

    return 0;
}
