#include "Wizzard.h"
#include"Character.h"
#include<string>

#ifndef Warrior_H
#define Warrior_H


class Warrior: public Character
{
    private:
    string warAttack;
    
    string equipment;
    protected:
       bool defEqp1 = false;
        bool defEqp2 = false;
        bool defEqp3= false;
        bool ofEq1 = false;
    public:
    Warrior();
    Warrior (string Warname, int Warph, int Warlevel , int XP, string attack = "none", string equipement = "none");
    void setWarAttack(string attack);
    //void setWarDefense(string defense);
    void setEquipement(string equipement);
    string getWarAttack();
    string getWarDefense();
    void getInfo();
    
   
     void attack(Character& target);
     void defend(Character& p);
      int getDamages();
     void save(ofstream& out) const;
    void load(ifstream& in) ;
};
#endif