#include "case.h"


Case::Case(bool remplie, int x, int y, int indice) : 
    remplie(remplie), 
    x(x), 
    y(y), 
    indice(indice) 
    {}

bool Case::estRemplie() const {
    return remplie;
}

void Case::remplir() {
    remplie = true;
}

void Case::vider() {
    remplie = false;
}

int Case::getX() const {
    return x;
}

void Case::setX(int new_x) {
    x = new_x;
}

int Case::getY() const {
    return y;
}

void Case::setY(int new_y) {
    y = new_y;
}

int Case::getIndice() const {
    return indice;
}

void Case::Addition() {
    indice++;
}

