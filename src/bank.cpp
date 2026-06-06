#include "bank.h"
#include <iostream>
#include <string.h>
using namespace std;


bank::bank(int lim){
    NbreLimite=lim;
    Comptes=new Compte[NbreLimite];
    NbreCompte=0;
}
bank::~bank(){
    delete[]Comptes;
}
bank::CreerBanque(){
    cout<<"la banque est créer! elle a une capacité de :"<<NbreLimite<<endl;
}
bank::Add(Compte c){
    if(NbreCompte<NbreLimite){
        Comptes[NbreCompte]=c;
        NbreCompte++;
    }else{
        cout<<"Vous avez atteint la limites des comptes dans ce banque!"<<endl;
    }
}
bank::Delete(const int &a){
    bool trouver=false;
    int i ,j , pos;
    for(i=0;i<NbreCompte;i++){
        if(Comptes[i].NumCompte()==a){
            trouver=true;
            pos=i;
            break;
        }
    }
    if(trouver){
        for(j=pos;j<NbreCompte-1;j++){
            Comptes[j]=Compte[j+1];
        }
        NbreCompte--;
    }
}
bank::getCompte(const int &a)const{
    /*for(int i=0;i<NbreCompte;i++){
        if(Comptes[i].NumCompte()==a){
            return Comptes[i];
        }
    }
    cout<<"compte untrouvable"<<endl;
    retrun Compte();*/
    bool found=false;
    int pos;
    for(int i=0;i<NumCompte;i++){
        if(Comptes[i].NbreCompte()==a){
            found=true;
            pos=i;
            break;
        }
    }
    if(found){
        return Comptes[pos];
    }else{
        return Compte();
    }
}
