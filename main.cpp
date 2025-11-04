#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
#include "Criatura.h"
#include "Raiz.h"
#include "Chispa.h"
#include "Metamorfita.h"
#include "Albo.h"
using namespace std;

int main() {
    srand(time(nullptr)); // inicializa aleatoriedad

    const int TAM = 10;        // tamaño del valle
    const int CICLOS = 5;      // número de ciclos de simulación
    vector<char> valle(TAM, '_'); // el valle vacío

    // --- Colocar una criatura de cada tipo en posiciones aleatorias ---
    vector<char> criaturas = {'R', 'C', 'M', 'A'};

    for (char c : criaturas) {
        int pos;
        do {
            pos = rand() % TAM;  // posición aleatoria
        } while (valle[pos] != '_'); // repetir si está ocupada
        valle[pos] = c;
    }

    cout << "Estado inicial del valle:\n";
    for (char c : valle) cout << c << " ";
    cout << "\n\n";

    // --- Ciclos de simulación ---
    for (int ciclo = 1; ciclo <= CICLOS; ++ciclo) {
        cout << "Ciclo " << ciclo << ":\n";

        for (int i = 0; i < TAM; ++i) {
            switch (valle[i]) {
                case 'R': {
                    Raiz r;
                    r.mover(valle, i);
                    break;
                }
                case 'C': {
                    Chispa ch;
                    ch.mover(valle, i);
                    break;
                }
                case 'M': {
                    Metamorfita m;
                    m.mover(valle, i);
                    break;
                }
                case 'A': {
                    Albo a;
                    a.mover(valle, i);
                    break;
                }
                default:
                    break;
            }
        }

        // mostrar el valle después del ciclo
        for (char c : valle) cout << c << " ";
        cout << "\n\n";
    }

    cout << "Simulacion finalizada."<< endl;
    return 0;
}
