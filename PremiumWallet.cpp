#include "PremiumWallet.h"
#include "Wallet.h"
using namespace std;

PremiumWallet::PremiumWallet(double cashbackCumule, string titulaire, double solde, string devise):Wallet(titulaire, solde, devise)
{
	this->cashbackCumule = cashbackCumule;
}

float PremiumWallet::calculerFrais(double montant) const
{
	return montant*0.01;
}

void PremiumWallet::afficher() const
{
	this->Wallet::afficher();
	cout << "cashbackCumule est :" << this->cashbackCumule << endl;
}

void PremiumWallet::utiliserCashback()
{
    if (this->cashbackCumule > 0)
    {
        this->solde += this->cashbackCumule;
        cout << "Cashback credite avec succes !" << endl;
    }
    else
    {
        cout << "Aucun cashback disponible !" << endl;
    }
}

PremiumWallet::~PremiumWallet()
{
    cout << "la destruction de la classe PremierWallet" << endl;
}
