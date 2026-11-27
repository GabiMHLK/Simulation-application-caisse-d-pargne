#pragma once
#include <iostream>
#include <Client.h>
using namespace std;

class Compte {
    private:
        Client propretaire;
        int ID_compte;
        int solde;
        string mdp;
        int RIB;
        string IBAN;

    public :
        Compte(Client proprietaire,int ID_compte, int solde, string mdp, int RIB, string IBAN);

        void changement_mdp();
        virtual ~Compte() = default;

        int getID_compte() const;
        Client getProprietaire() const;
        int getSolde() const;
        int setSolde(int nouveau_solde);
        int getRIB() const;
        string getIBAN() const;
};