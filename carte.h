#ifndef CARTE_H
#define CARTE_H

#include <vector>

class Carte {
public:
    Carte();
    void afficher();
    void remplir();
private:
    int nb_cases_;
    std::vector<std::vector<int>> grille_;

};


#endif // CARTE_H