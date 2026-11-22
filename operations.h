#ifndef OPERATIONS_H
#define OPERATIONS_H

#include <vector>
class operations{
public:
void deplacer(vector<vector<int>>& grille, char direction);
void fusionner(vector<vector<int>>& grille, char direction);
void jouer(vector<vector<int>>& grille);
}
#endif
