#include "BusinessWallet.h"

BusinessWallet::BusinessWallet(string titulaire, double solde, string devise, string nomEnteprise):StandardWallet(titulaire,solde,devise)
{
	this->nomEntreprise = nomEntreprise;
	nbTransactionsPro = 0;
}

void BusinessWallet::afficherType() const
{ 
	cout << "Type:Business" << endl;
}

double BusinessWallet::calculerFrais(double montant) const
{
	return montant*0.01;
}

bool BusinessWallet::payerFacture(double montant, string fournisseur)
{
	if (payer(montant, fournisseur))
	{
		nbTransactionsPro++;
		cout << "Facture payee avec succee" << endl;
		return true;
	}
	cout << "Paiement de factur refuse" << endl;
	return false;
}

void BusinessWallet::afficher() const
{
	Wallet::afficher();
	cout << "Nom entreprise:" << nomEntreprise << endl;
	cout << "Nombre de transactions pro:" << nbTransactionsPro << endl;
}


