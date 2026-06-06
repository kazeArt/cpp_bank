#include <iostream>
using namespace std;

class Compte{
    public:
    void initialiser();
    void consult();
    void depot(const float &);
    void Retrait(const float &);
    int NumCompte();
    private:
    char Nom[20];
    int Num;
    float Solde;
};