#include <vector>
#include <iostream>
#include <conio.h>
#include "case.h"


class Grille {
    private:
        std::vector<Case> grille;
        int taille;
    public:
        explicit Grille(int taille =4);

        void Deplacement();
        

};