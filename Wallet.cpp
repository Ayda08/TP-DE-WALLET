#include "Wallet.h"
#include<iostream>
using namespace std;
int Wallet::compteur = 0;
int Wallet::nbWallets = 0;
Wallet::Wallet( string, double,string ):id(++compteur),devise(devise)
{
	this->titulaire = titulaire;
	this->solde = solde;
	this->nbWallets++;

}

void Wallet::deposerArgent(double montant)
{
	solde += montant;
}
void Wallet::retirer(double montant)
{
    if (montant <= 0)
    {
        cout << "Montant invalide !" << endl;
    }
    else if (montant > solde)
    {
        cout << "Solde insuffisant !" << endl;
    }
    else
    {
        solde -= montant;
        cout << "Retrait effectue avec succes " << endl;
    }
}


void Wallet::afficher() const
	{
		cout << "ID : " << this->id << endl;
		cout << "Titulaire : " << this->titulaire << endl;
		cout << "Solde : " << this->solde << endl;
		cout << "Devise : " << this->devise << endl;
	}


Wallet::~Wallet()
{
	cout << "la destruction de la classe Wallet" << endl;
    this->nbWallets--;
}
