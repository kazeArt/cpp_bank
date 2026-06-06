#ifndef COMPTE_H
#define COMPTE_H
#include <iostream>
#include <string>
using namespace std;

class Compte
{
    public:
        Compte();
        virtual ~Compte();
        void initialiser();
        void consulter();
        void depot(const float &x);
        void Retrait(const float &x);
        int NumeroCompte();

    private:
        string Nom;
        int Num;
        float Solde;
};

#endif // COMPTE_H
