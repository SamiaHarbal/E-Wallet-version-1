#pragma once
#include <iostream>
#include <string>
using namespace std;
class Wallet
{
private:
	const int id;
	string titulaire;
	double solde;
	const string devise;
	static int nbWallets;
public:
	Wallet(string titulaire, double solde, string devise);
	void deposer(double montant);
	bool retirer(double montant);
	double consulter()const;
	virtual void afficher()const;
	virtual void afficherType()const = 0;
	static void afficherNbWallets();
	virtual double calculerFrais(double montant)const=0;
	virtual ~Wallet();

};

