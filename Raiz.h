#ifndef RAIZ_H
#define RAIZ_H

#include "Criatura.h"

class Raiz : public Criatura {
public:
    Raiz();
    void mover(vector<char>& valle, int pos) override;

};

#endif
