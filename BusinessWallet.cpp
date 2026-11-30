#include "BusinessWallet.h"

BusinessWallet::BusinessWallet(string titulaire, double solde, string devise, string nomEntreprise):Wallet(titulaire, solde, devise)
{
	this->nomEntreprise = nomEntreprise;
	this->nbTransactionsPro = 0;
}

float BusinessWallet::calculerFrais(double montant) const
{
	return montant*0.01;
}

void BusinessWallet::payerFacture(double montant, string  fournisseur)
{
	if (montant <= 0) {
		cout << "Montant invalide" << endl;
	}
	else {
		double frais = calculerFrais(montant);

		if (montant + frais > solde)
		{
			cout << "Solde insuffisant !" << endl;
			return;
		}

		solde = solde - montant - frais;

		cout << "Paiement reussie " << fournisseur << " effectue " << endl;
		this->nbTransactionsPro++;
	}

}

void BusinessWallet::afficher() const
{
  this->Wallet::afficher();

	cout << "Nom entreprise : " << this->nomEntreprise << endl;
	cout << "Nombre de factures payees : "<< this->nbTransactionsPro << endl;
}

BusinessWallet::~BusinessWallet()
{
	cout << "la destruction de la classe BusinessWallet" << endl;
}

