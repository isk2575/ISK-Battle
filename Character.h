#ifndef CHAR_H
#define CHAR_H
#include<iostream>
#include<string>
#include<fstream>
using namespace std;


class Character
{
    protected:
    string name;
    int ph = 100;
    int level = 0;
    int XP = 50;
    protected:
    int damages;
    public:
    Character()
    {
        name = "Unknown";
        ph = 100;
        level = 0;
        XP = 50;
    }
    
    Character(string name, int ph,  int level = 0,int XP = 50)
    {
        this->name = name;
        this->ph = ph;
        this->XP = XP;
       this->level = level ;
        
    }
    
   // ~Character();
    void setName(string);// set the name of the player
    void setPh(int);// set hp(health point)
    string getName();// return name
    int getPh();// return health point
    int getLevel();// return the player level
   virtual void getInfo();// return name, xp, hp and level
    void Evolution();// allow to level up if user have 1oo xp or more
   void healing(string item);// restore hp
    void editName(string newName);// allow to modify name
    void resting(int hrs);// restore hp through resting 
   void addingXP(int amount);// add 50 xp points after a win
   int getXp();// return xp
   virtual void attack(Character & target) ;// function that allow to attack the opponent
   virtual void defend(Character& p) ; // function that allow to defend against the opponent
   virtual void setDivinity(string divi);// set the divinity chose by the cleric 
   virtual void spell (Character& target);// can be used by the cleric(reduce opponent hp )
   virtual int getDamages();// return the damages 
   
    virtual void save(ofstream& out) const = 0;// allow to save data ( eachclass has specific savings data)
    virtual void load(ifstream& in) = 0;// allow data loading(each class has specific loading data)
    void saveCommon(ofstream& out) const;//allow commom savings data
    void loadCommon(ifstream& in);// allow common loading data
   virtual void setEquipement(string);// used for warrior class to set an equipement, offensive or defensive 
   //void heal();
   
   
   
   
   
   
   
};
#endif