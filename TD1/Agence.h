#include <iostream>
#include "C_Courant.h"

using namespace std;

class Agence {
    private:
        string nom_agence;
        string adresse_agence;
        string banque;
        int ID_agence;


    public:
    
        Agence(string nom_agence, string adresse_agence, string banque, int ID_agence);

        string getNomAgence() const;

        string getAdresseAgence() const;

        string getBanque() const;

        int getIDAgence() const;

        void Augmentation_Plafond(Courant* compte_courant);
};