#include <iostream>
#include <vector>
#include "grille.h"

class Case {
    private:
        bool remplie=false;
        int x;
        int y;
        int indice=0;
    public:

        Case(bool remplie, int x, int y, int indice);

        bool estRemplie() const;

        void remplir();

        void vider();

        int getX() const;

        void setX(int new_x);

        int getY() const;

        void setY(int new_y);

        int getIndice() const;

        void Addition();
        
};