#include <iostream>
#include <vector>
using namespace std;
#include <cstdlib>
#include <ctime>
vector<vector<int>> grille_;

void afficher(const vector<vector<int>>& grille) {
    for (int i = 0; i < grille.size(); i++) {
        for (int j = 0; j < grille[i].size(); j++) {
            cout << grille[i][j] << " ";
            if(j !=3){
            cout << "|";}
        }
        cout << endl;
        cout << "_______" << endl;
    }
}

void remplir(vector<vector<int>>& grille) {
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

int main() {
    remplir(grille_);
    afficher(grille_);
    return 0;
}