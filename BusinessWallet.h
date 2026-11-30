#pragma once
#include "Wallet.h"
class BusinessWallet :virtual public Wallet
{
private :
	string nomEntreprise;
	int nbTransactionsPro;
public:
    BusinessWallet(string titulaire, double solde,string devise, string nomEntreprise);
    float calculerFrais(double montant) const override;
    void payerFacture(double montant, string fournisseur);
    void afficher() const override;
    ~BusinessWallet();
};


