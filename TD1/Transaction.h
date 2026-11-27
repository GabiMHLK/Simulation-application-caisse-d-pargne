#pragma once
#include <iostream>
#include "C_Courant.h"
#include "Epargne.h"
#include "Compte.h"

class Transaction {
    private:
        int ID_transaction;
        double montant;
        string type_transaction;
        string date_transaction;
        Compte* compte_src;
        Compte* compte_dest;

    public:
        Transaction(int ID_transaction, double montant, string type_transaction, string date_transaction, Compte* compte_src, Compte* compte_dest);

        void virement(Compte* compte_src, Compte* compte_dest, double montant);
        int getID_transaction() const;
        double getMontant() const;
        string getType_transaction() const;
        string getDate_transaction() const;
        Compte* getCompte_src() const;
        Compte* getCompte_dest() const;
};