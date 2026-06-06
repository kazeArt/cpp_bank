#ifndef BANK_H
#define BANK_H
#include <iostream>
#include "Cte.h"
using namespace std;
class bank{
    public:
    bank(int=2000);
    ~bank();
    void CreerBanque();
    //void AfficherBanque();
    void Add(Compte);
    void Delete(const int &);
    Compte getCompte(const int &) const;
    void afficherAg()const;

    private:
    //Compte Agence[100];
    Compte *Agence;
    int NbreCompte;
    int NbreLimite;
    int Nbrecl;
};

#endif