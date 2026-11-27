#include "C_Courant.h"
#include <iostream>
using namespace std;

Courant::Courant(Client proprietaire,int ID_compte, double solde, string mdp, int RIB, string IBAN, string carte_bancaire, int plafond_pay, int plafond_retrait, int nb_plafond) : 
    Compte(proprietaire, ID_compte, solde, mdp, RIB, IBAN), 
    carte_bancaire(carte_bancaire), 
    plafond_pay(plafond_pay), 
    plafond_retrait(plafond_retrait), 
    nb_plafond(nb_plafond)
{}



int Courant::getPlafond_Pay() const {
    return plafond_pay;
}

int Courant::getPlafond_Retrait() const {
    return plafond_retrait;
}

int Courant::getNbPlafond() const {
    return nb_plafond;
}

int Courant::getExtensionPlafond() const {
    return extension_plafond;
}

int Courant::getExtensionRetrait() const {
    return extension_retrait;
}

void Courant::setPlafond(int nouveau_plafond_pay, int nouveau_plafond_retrait) {
    Courant::plafond_pay = nouveau_plafond_pay;
    Courant::plafond_retrait = nouveau_plafond_retrait;
    
}

void Courant::setNbPlafond(int nouveau_nb_plafond) {
    Courant::nb_plafond = nouveau_nb_plafond;
}
