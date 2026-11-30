#pragma once
#include "Wallet.h"
using namespace std;
class PremiumWallet :
   virtual  public Wallet
{
private:
    double cashbackCumule;
public:
    PremiumWallet(double cashbackCumule ,string titulaire, double solde, string devise);
    float calculerFrais(double montant) const override;
    void afficher() const override;
    void utiliserCashback();
    ~PremiumWallet();
};

