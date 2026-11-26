#include <iostream>
using namespace std;
#include "carte.h"
#include <cstdlib>
#include <ctime>
#include <vector>
Carte::Carte() : nb_cases_(16) {} ;


void afficher( vector<vector<int>>& grille) {
    for (int i = 0; i < grille.size(); i++) {
        for (int j = 0; j < grille[i].size(); j++) {
            if(grille[i][j] == 0){
                cout << "  ";
            } else {
                cout << grille[i][j];
            }
            
            if(j !=3){
            cout << "|";}
        }
        cout << endl;
        cout << "_______" << endl;
    }
}
   

 void Carte::remplir(std::vector<std::vector<int>>& grille_) {
    srand(time(0));
    int a = (rand() % 2 == 0) ? 2 : 4;
    int b = (rand() % 2 == 0) ? 2 : 4;
   grille_.push_back({0,0, 0, 0});
   grille_.push_back({0, 0,0, 0});
   grille_.push_back({0,0, 0, 0});
   grille_.push_back({0,0, 0, 0});
   int xa = rand() % 4;       
    int xb = rand() % 4;
    int ya = rand() % 4;     
    int yb = rand() % 4;
     while (xb == xa && yb == ya) {
        xb = rand() % 4;
        yb = rand() % 4;
    }
    grille_[xa][ya] = a;
    grille_[xb][yb] = b;
    }