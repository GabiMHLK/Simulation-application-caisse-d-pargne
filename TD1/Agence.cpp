#include <iostream>
#include "Agence.h"
#include "C_Courant.h"

using namespace std;

Agence::Agence(string nom_agence, string adresse_agence, string banque, int ID_agence) : 
    nom_agence(nom_agence), 
    adresse_agence(adresse_agence), 
    banque(banque), 
    ID_agence(ID_agence) 
{}

string Agence::getNomAgence() const {
    return nom_agence;
}

string Agence::getAdresseAgence() const {
    return adresse_agence;
}

string Agence::getBanque() const {
    return banque;
}

int Agence::getIDAgence() const {
    return ID_agence;
}



void Agence::Augmentation_Plafond(Courant* compte_courant) {
    string rep;
    cout << "Voulez vous augmenter votre plafond ? [O] : oui / [N] : non" << endl << "Il vous reste " << compte_courant->getNbPlafond() << " augmentations." << endl;
    cout << "Il passera de " << compte_courant->getPlafond_Pay() << "$ à " << compte_courant->getExtensionPlafond() << "$ pour les payements et de " << compte_courant->getPlafond_Retrait() << "$ à " << compte_courant->getExtensionRetrait() << "$ pour les retraits." << endl;
    cin >> rep;
    if (rep == "O" || rep == "o"){
        if (compte_courant->getNbPlafond() > 0) {
            compte_courant->setPlafond(compte_courant->getExtensionPlafond(), compte_courant->getExtensionRetrait());
            compte_courant->setNbPlafond(compte_courant->getNbPlafond() - 1);
            cout << "Votre plafond a été augmenté. Il vous reste " << compte_courant->getNbPlafond() << " augmentations." << endl;
        }
        else {
            cout << "Vous n'avez plus d'augmentation de plafond disponible." << endl << "Veuillez contacter votre agence pour en obtenir de nouveaux." << endl;
        }
    }
    else if (rep == "N" || rep == "n"){
        cout << "Vous avez choisi de ne pas augmenter votre plafond." << endl;
    }
    else {
        cout << "Réponse invalide. Veuillez entrer [O] pour oui ou [N] pour non." << endl;
    }
    
}