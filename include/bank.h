#ifndef BANK_H
#define BANK_H
#include "Compte.h"
class bank{
public:
    bank(int = 2000);
    ~bank();
    void CreerBanque();
    void Add(Compte);
    void Delete(const int &);
    Compte getCompte(const int &) const;
    void afficherAg() const;
private:
    Compte *Comptes;
    int NbreCompte;
    int NbreLimite;
    int Nbrecl;
};
#endif
