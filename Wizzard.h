#include "Character.h"
#include<string>

#ifndef Wizzard_H
#define Wizzard_H

using namespace std;


class Wizzard : public Character
{
    private:
    string magicAttack;
    string magicDefense;
    protected:
    bool x;
    int choice;
    public:
    Wizzard();
    Wizzard(string Wname, int Wph, int Wlevel ,int WXP,  string attack = "none", string defense= "none" );
    void setWizAttack(string attack);
    void setWizDefense(string defense);
    string getWizAttack();
    string getWizDefense();
     void getInfo();
     void attack(Character& target);// overrided attack function
     void defend(Character& p); // overrided defend function 
    int getDamages();
    void save(ofstream& out) const; // overrided save function 
     void load(ifstream& in) ;// overrided load function
     
  
    
};
#endif

