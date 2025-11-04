#ifndef CHISPA_H
#define CHISPA_H

#include "Criatura.h"
#include <cstdlib>

class Chispa : virtual public Criatura {
public:
    Chispa();
    void mover(vector<char>& valle, int pos) override;
};

#endif
