#include "grille.h"

Grille::Grille(int taille) : 
    taille(taille),
    grille(taille * taille)
    {}
    
void Grille::Deplacement() {
    int entree = _getch();
    for (int i = 0; i < taille-1; ++i) {
        for (int j = 0; j < taille-1; ++j) {
            while ( i>=0 && i<=taille-1 && j>=0 && j<=taille-1){
                if (grille[i + j*taille].estRemplie()) {
                    switch (entree) {
                    case 'z' : 
                        if (grille[i + j*taille].getIndice() == grille[i + (j+1)*taille].getIndice() && grille[i + (j+1)*taille].estRemplie()) {
                            grille[i + (j+1)*taille].Addition();
                            grille[i + j*taille].vider();
                            break;
                        }
                        else if (grille[i + j*taille].getIndice() == grille[i + (j+1)*taille].getIndice() && !grille[i + (j+1)*taille].estRemplie()) {
                            grille[i + (j+1)*taille].Addition();
                            grille[i + j*taille].vider();
                            break;
                        }
                        else if (!grille[i + (j+1)*taille].estRemplie()){
                            grille(i+j*taille).setY(j+1);
                            grille[i + j*taille].vider();
                            break;
                        }
                    }
                    case 'q' : 
                        if (grille[i + j*taille].getIndice() == grille[i-1 + j*taille].getIndice() && grille[i-1 + j*taille].estRemplie()) {
                            grille[i-1 + j*taille].Addition();
                            grille[i + j*taille].vider();
                            break;
                        }
                        else if (grille[i + j*taille].getIndice() == grille[i-1 + j*taille].getIndice() && !grille[i-1 + j+*taille].estRemplie()) {
                            grille[i + j*taille].Addition();
                            grille[i + j*taille].vider();
                            break;
                        }
                        else if (!grille[i + (j+1)*taille].estRemplie()){
                            grille(i+j*taille).setX(i-1);
                            grille[i + j*taille].vider();
                            break;
                        }
                    }
                    
                

                }   
            }
            
        }
    }
}
