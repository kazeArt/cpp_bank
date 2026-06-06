#include <iostream>
#include "Compte.h"
using namespace std;

Compte::Compte() : Nom(""), Num(0), Solde(0.0f) {}

Compte::~Compte() {}

void Compte::initialiser(){
cout<<"Entrez nom , num et solde :"<<endl;
cin>>Nom>>Num>>Solde;
}
void Compte::consulter(){
    cout<<"Le nom est :"<<Nom<<endl;
    cout<<"Le num est :"<<Num<<endl;
    cout<<"Le solde est :"<<Solde<<endl;
}
void Compte::depot(const float &x){
    Solde+=x;
}
void Compte::Retrait(const float &x){
    if(x<=Solde){
        Solde-=x;
    }else{
        cout<<"retrait impossible"<<endl;
    }
}
int Compte::NumeroCompte(){
    return Num;
}
