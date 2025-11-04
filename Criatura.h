#ifndef CRIATURA_H
#define CRIATURA_H

#include <vector>
using namespace std;

class Criatura {
protected:
    char simbolo;
public:
    Criatura(char s);
    virtual ~Criatura();
    char getSimbolo() const;
    virtual void mover(vector<char>& valle, int pos) = 0;
};

#endif
