#include "Chispa.h"

Chispa::Chispa() : Criatura('C') {}

void Chispa::mover(vector<char>& valle, int pos) {
    vector<int> libres;
    for (int i = 0; i < valle.size(); i++) {
        if (valle[i] == '_') libres.push_back(i);
    }
    if (!libres.empty()) {
        int nuevo = libres[rand() % libres.size()];
        valle[nuevo] = 'C';
        valle[pos] = '_';
    }
}
