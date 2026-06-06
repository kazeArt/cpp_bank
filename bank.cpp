#include <iostream>
#include "bank.h"
#include "Compte.h"
using namespace std;

bank::bank(int NL){
    NbreLimite=NL;
    Agence=new Compte[NbreLimite];
    Nbrecl=0;
}
// void bank::AfficherBanque(){
//     for (int i=0;i<Nbrecl;i++){
//         Agence[i].consult();
//     }
// }
bank::~bank(){
    delete[]Agence;
}
void bank::Add(Compte C){
    Agence[Nbrecl]=C;
    Nbrecl++;
}
void bank::Delete(const int &n){
    int i,j;
    for(i=0;i<Nbrecl;i++){
        if(Agence[i].NumeroCompte()==n){
            break;
        }
    }
    if(i<Nbrecl){
        for(j=i;j<Nbrecl-1;j++){
            Agence[j]=Agence[j+1];
        }
        Nbrecl--;
    }
}
Compte bank::getCompte(const int& numc) const{
    for(int i=0;i<Nbrecl;i++){
        if(Agence[i].NumeroCompte()==numc) return Agence[i];
    }
    return Compte(); // Return default Compte if not found
}
void bank::afficherAg()const{
    for (int i=0;i<Nbrecl;i++){
        cout<<"Compte :"<<i+1<<endl;
        Agence[i].consulter();
        cout<<"------------------------------------"<<endl;
    }
}
