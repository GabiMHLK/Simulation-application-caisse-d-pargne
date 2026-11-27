#include "Compte.h"
#include <iostream>
using namespace std;

Compte::Compte(Client proprietaire,int ID_compte, int solde, string mdp, int RIB, string IBAN) : 
    propretaire(proprietaire), 
    ID_compte(ID_compte), 
    solde(solde), 
    mdp(mdp), 
    RIB(RIB), 
    IBAN(IBAN)
{}

void Compte::changement_mdp() {
    string test;
    int essai = 3;
    cout << "Veuillez entrer votre mot de passe actuel : " << endl;
    cin >> test;
    if (test == mdp) {
        cout << "Veuillez entrer le nouveau mot de passe : " << endl;
        cin >> mdp;
        cout << "Votre mot de passe a été changé pour : " << endl << mdp << endl;
    }
    else {
        while (test != mdp && essai > 0) {
            essai--;
            cout << "Mot de passe incorrect. Il vous reste " << endl << essai << endl << " essais " << endl;
            cout << "Veuillez entrer votre mot de passe actuel : " << endl;
            cin >> test;
        }
    }
}
int Compte::getID_compte() const {
    return ID_compte;
}

int Compte::getSolde() const {
    return solde;
}

int Compte::setSolde(int nouveau_solde) {
    solde = nouveau_solde;
    return solde;
}

int Compte::getRIB() const {
    return RIB;
}

string Compte::getIBAN() const {
    return IBAN;
}

Client Compte::getProprietaire() const {
    return propretaire;
}
//directx 11
