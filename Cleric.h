#include"Warrior.h"
#include "Character.h"
#include<string>
#ifndef CLERIC_H
#define CLERIC_H

class Cleric: public Character
{
    private:
    string clericAttack;
   // string ClericDefense;
    string Divinity;
    public:
    Cleric();
    Cleric(string clericName, int clericPh, int clericLevel ,int XP, string Div, string attack = "none");
    void setClerAttack(string attack);
    void setDivinity(string divi);
    //void setClerDefense(string defense);
    
    string getClerAttack();
    //string getClerDefense();
    string getDivinity();
    void getInfo();
    
     void attack(Character& target);
     void defend(Character& p);
     void spell(Character& target);
     int getDamages();
     void save(ofstream& out) const;
     void load(ifstream& in) ;
    
};
#endif