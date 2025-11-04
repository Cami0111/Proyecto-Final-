#include "Albo.h"

Albo::Albo() : Criatura('A'), Chispa(), Metamorfita() {}

void Albo::mover(vector<char>& valle, int pos) {
    // primero: el movimiento (puede ser igual al de Metamorfita o Chispa)
    vector<int> libres;
    for (int i = 0; i < valle.size(); ++i)
        if (valle[i] == '_') libres.push_back(i);

    if (!libres.empty()) {
        int nuevo = libres[rand() % libres.size()];
        valle[nuevo] = 'A';
        valle[pos] = '_';
    }

    // luego: probabilidad de duplicarse
    int prob = rand() % 100; // 0–99
    if (prob < 1) {
        vector<int> libres2;
        for (int i = 0; i < valle.size(); ++i)
            if (valle[i] == '_') libres2.push_back(i);

        if (!libres2.empty()) {
            int nuevo = libres[rand() % libres2.size()];
            valle[nuevo] = 'A';
            cout << "El Albo se ha duplicado en la posicion " << nuevo<< "!\n";
        }
    }
}

