// E-Wallet.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include "StandardWallet.h"
#include "PremiumWallet.h"
#include "BusinessWallet.h"
#include "PremiumBusinessWallet.h"

int main()
{
    StandardWallet w1("Ali", 1000, "MAD");

    PremiumWallet w2("Sara", 2000, "MAD");

    BusinessWallet* w3 = new BusinessWallet(
        "Ahmed", 5000, "MAD", "Entreprise A");

    PremiumBusinessWallet* w4 = new PremiumBusinessWallet(
        "Omar", 10000, "MAD", "Entreprise B");
    w1.deposer(500);

    w1.retirer(200);

    w1.payer(100);

    w2.payer(200, "Marjane");

    w1.transferer(300, w2);

    w3->payerFacture(500, "Fournisseur A");

    w4->payerFacture(1000, "Fournisseur B");
    w2.utiliserCashback();

    w4->utiliserCashback();

    cout << "Solde Premium : "
        << w2.consulter() << endl;

    cout << "Solde Premium Business : "
        << w4->consulter() << endl;
    Wallet* tab[4] = { &w1, &w2, w3, w4 };
    for (int i = 0; i < 4; i++)
    {
        tab[i]->afficherType();
        tab[i]->afficher();

        cout << "-----------------" << endl;
    }
    Wallet::afficherNbWallets();

    delete w3;
    delete w4;

    return 0;
}
// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
