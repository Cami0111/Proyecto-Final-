#ifndef ALBO_H
#define ALBO_H

#include "Chispa.h"
#include "Metamorfita.h"
#include "Criatura.h"
#include <cstdlib>
#include <iostream>
using namespace std;

class Albo :public Chispa, public Metamorfita {
public:
    Albo();
    void mover(vector<char>& valle, int pos) override;
};

#endif
