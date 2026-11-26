#ifndef CARTE_H
#define CARTE_H

#include <vector>

class Carte {
public:
    Carte();
    void afficher(const std::vector<std::vector<int>>& grille);
    void remplir(std::vector<std::vector<int>>& grille);
private:
    int nb_cases_;
    std::vector<std::vector<int>> grille_;

};


#endif // CARTE_H