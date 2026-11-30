#include "StandardWallet.h"
#include "Wallet.h"
using namespace std;
StandardWallet::StandardWallet(string titulaire, double solde, string devise ):Wallet(titulaire,solde,devise)
{
}

float StandardWallet::calculerFrais(double montant) const
{
	return montant*0,2;
}

void StandardWallet::afficher() const
{
	this->Wallet::afficher();
}

void StandardWallet::payer(double montant)
{
    if (montant <= 0)
    {
        cout << "Montant invalide !" << endl;
        return;
    }

    double frais = calculerFrais(montant);

    if (montant + frais > solde)
    {
        cout << "Solde insuffisant !" << endl;
        return;
    }

    solde = solde - montant - frais;

    cout << "Paiement effectue avec succes !" << endl;
}


void StandardWallet::payer(double montant, string beneficiaire)
{
    if (montant <= 0)
    {
        cout << "Montant invalide !" << endl;
        return;
    }

    double frais = calculerFrais(montant);

    if (montant + frais > solde)
    {
        cout << "Solde insuffisant !" << endl;
        return;
    }

    solde = solde - montant - frais;

    cout << "Paiement a " << beneficiaire << " effectue " << endl;
}





StandardWallet::~StandardWallet()
{
    cout << "la destruction de la classe Standard " << endl;
}