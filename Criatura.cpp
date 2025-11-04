#include "Criatura.h"

Criatura::Criatura(char s) : simbolo(s) {}
Criatura::~Criatura() {}
char Criatura::getSimbolo() const { return simbolo; }

