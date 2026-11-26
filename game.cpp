#include <iostream>
#include <vector>
#include "operations.h"
#include "carte.h"
using namespace std;

int main() {
    vector<vector<int>> grille(4, vector<int>(4, 0));
    operations op;
    Carte carte;
    carte.remplir(grille);
    while (true) {
        op.deplacer(grille, 0);
        op.fusionner(grille, 0);
        carte.afficher(grille);
    }

    return 0;   
}