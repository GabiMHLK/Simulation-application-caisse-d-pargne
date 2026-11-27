#pragma once
#include <iostream>
#include "C_Courant.h"
#include "Epargne.h"
#include "Compte.h"
#include "Transaction.h"

Transaction::Transaction(int ID_transaction, double montant, string type_transaction, string date_transaction, Compte* compte_src, Compte* compte_dest) : 
    ID_transaction(ID_transaction),
    montant(montant),
    type_transaction(type_transaction),
    date_transaction(date_transaction),
    compte_src(compte_src),
    compte_dest(compte_dest)
{}

int Transaction::getID_transaction() const {
    return ID_transaction;
}

double Transaction::getMontant() const {
    return montant;
}

string Transaction::getType_transaction() const {
    return type_transaction;
}

string Transaction::getDate_transaction() const {
    return date_transaction;
}

Compte* Transaction::getCompte_src() const {
    return compte_src;
}

Compte* Transaction::getCompte_dest() const {
    return compte_dest;
}

void Transaction::virement(Compte* compte_src, Compte* compte_dest, double montant) {
    bool src_epargne = dynamic_cast<Epargne*>(getCompte_src()) != nullptr;
    bool dest_epargne = dynamic_cast<Epargne*>(getCompte_dest()) != nullptr;

    if (src_epargne && dest_epargne) {
        cout << "Virement impossible : les deux comptes sont des comptes d'épargne." << endl;
        return;
    }
    else if (src_epargne) {
        Epargne* epargne_src = dynamic_cast<Epargne*>(getCompte_src());

        int idProprio_src = epargne_src->getProprietaire().getIDClient();
        int idProprio_dest = compte_dest->getProprietaire().getIDClient();
        if (idProprio_src != idProprio_dest) {
            cout << "Virement impossible : le compte d'épargne source et le compte destination n'ont pas le même propriétaire." << endl;
            return;
        }
        else {
            if (epargne_src->getSolde() >= montant) {
                epargne_src->setSolde(epargne_src->getSolde() - montant);
                return;
            }
            else {
                cout << "Virement impossible : le compte d'épargne source n'a pas assez de fonds." << endl;
                return;
            }
        }
    }
    else if (dest_epargne) {
        Epargne* epargne_dest = dynamic_cast<Epargne*>(getCompte_dest());
        if (compte_src->getSolde() >= montant) {
            if (epargne_dest->getSolde() + montant > epargne_dest->getSomme_Limite()) {
            cout << "Virement impossible : le virement dépasse la limite du compte d'épargne destination." << endl;
            return;
            }
        

            else {
                compte_src->setSolde(compte_src->getSolde() - montant);
                epargne_dest->setSolde(epargne_dest->getSolde() + montant);
                return;
            }
        }
        else {
            cout << "Virement impossible : le compte source n'a pas assez de fonds." << endl;
            return;
        }
        
    }

    else{
        
        if (compte_src->getSolde() >= montant) {
            compte_src->setSolde(compte_src->getSolde() - montant);
            compte_dest->setSolde(compte_dest->getSolde() + montant);
            cout << "Virement effectué avec succès." << endl;
            cout << "Nouveau solde du compte source : " << compte_src->getSolde() << endl;
            cout << "Nouveau solde du compte destination : " << compte_dest->getSolde() << endl;
            return;
        }
        else {
            cout << "Virement impossible : le compte source n'a pas assez de fonds." << endl;
            return;
        }
    }
}