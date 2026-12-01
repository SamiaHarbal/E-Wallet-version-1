#pragma once
#include "Wallet.h"
class StandardWallet :
    public Wallet
{
public:
    StandardWallet(string titulaire, double solde, string devise);
    void afficher()const override;
    void afficherType() const override;
    double calculerFrais(double montant)const override;
    virtual bool payer(double montant);
    virtual bool payer(double montant, string beneficiaire);
    bool transferer(double montant, Wallet& destination);

};

