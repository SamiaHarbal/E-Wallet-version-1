#include "PremiumBusinessWallet.h"

PremiumBusinessWallet::PremiumBusinessWallet(string titulaire, double solde, string devise, string nomEnteprise):StandardWallet(titulaire, solde, devise),
PremiumWallet(titulaire, solde, devise), BusinessWallet(titulaire, solde, devise,nomEntreprise)
{
}

void PremiumBusinessWallet::afficherType() const
{
	cout << "Type:Premium Business" << endl;
}

double PremiumBusinessWallet::calculerFrais(double montant) const
{
	return montant * 0.0025;
}

bool PremiumBusinessWallet::payer(double montant)
{
	return false;
}

