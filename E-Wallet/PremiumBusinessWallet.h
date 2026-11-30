#pragma once
#include<string>
#include"PremiumWallet.h"
#include"BusinessWallet.h"
using namespace std;
class PremiumBusinessWallet :
    public PremiumWallet,public BusinessWallet
{
public:
	PremiumBusinessWallet(string titulaire, double solde, string devise, string nomEnteprise);
	void afficherType()const override;
	double calculerFrais(double montant)const override;
	bool payer(double montant)override;
	bool payer(double montant, string benefifiare)override;
	void afficher()const override;
};


