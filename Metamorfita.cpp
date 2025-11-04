#include "Metamorfita.h"

Metamorfita::Metamorfita() : Criatura('M') {}

void Metamorfita::mover(vector<char>& valle, int pos) {
    int direccion = (rand() % 2 == 0) ? -1 : 1; // izquierda o derecha
    int nuevo = pos + direccion;

    if (nuevo < 0 || nuevo >= valle.size()) return;

    // Si la casilla está libre, se mueve
    if (valle[nuevo] == '_') {
        valle[nuevo] = 'M';
        valle[pos] = '_';
    }
    // Si está ocupada, intenta saltar una más
    else {
        int salto = pos + (2 * direccion);
        if (salto >= 0 && salto < valle.size() && valle[salto] == '_') {
            valle[salto] = 'M';
            valle[pos] = '_';
        }
    }
}

