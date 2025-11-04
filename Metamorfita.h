#ifndef METAMORFITA_H
#define METAMORFITA_H

#include "Criatura.h"
#include <cstdlib>

class Metamorfita : virtual public Criatura {
public:
    Metamorfita();
    void mover(vector<char>& valle, int pos) override;
};

#endif
