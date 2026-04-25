#include "Cleric.h"
#include "Character.h"





    Cleric::Cleric():Character()
    {
        clericAttack = "none";
        
        Divinity = "Unknown";
    }
    Cleric::Cleric(string clericName, int clericPh, int clericLevel ,int XP, string Div, string attack): Character( clericName, clericPh, clericLevel, XP)
    {
        clericAttack = attack;
        
        Divinity = Div;
        
    }
    void Cleric::setClerAttack(string attack)
    {
        clericAttack = attack;
    }
    void Cleric::setDivinity(string divi)
    {
        Divinity = divi;
    }
   
    
    string Cleric::getClerAttack()
    {
        return clericAttack;
    }
    
    string Cleric::getDivinity()
    
    {
        return Divinity;
    }
    void Cleric::getInfo()
    {
        cout << " CLeric " << getName() << endl;
        Character::getInfo();
        cout << endl;
       
        cout << "Cleric attack used: " << clericAttack << endl;
        //cout << "Cleric defense used : " << ClericDefense << endl;
        cout << "divinity used: " << Divinity << endl;
         
 
        
    }
    void Cleric::attack(Character& target)
     {
         int choice;
         string choose;
        cout << "choose an attack:" << endl;
        
        cout << "1- Magic pocession (inflict 5 damages point to the opponent)" << endl;
        cout << "2- Magic destruction (inflict 5 damages point to the opponent)" << endl;
        cout << "3- Magic power infinity (inflict 5 damages point to the opponent) " << endl;
        cin >> choice;
        if(choice == 1)// inflict 5 damages point to the opponent
        {
            target.setPh(target.getPh()-5);
            damages = 5;
        }
        else if(choice == 2)
        {
            target.setPh(target.getPh()-5); // inflict 5 damages point to the opponent
            damages = 5;
        }
        else if(choice == 3)
        {
            target.setPh(target.getPh()-10); //inflict 10 damages point to the opponent
            damages = 5;
        }
         
     }
     void Cleric::spell(Character& target)// display divinity chosed and allow to cast spell that inflict damages 
     {
         int sp;
         cout <<"divinity using for spells: " << getDivinity() << endl;
         cout << "choose speel" << endl;
         cout << "1- spell(1)" << endl;
         cout << "2- spell(2)";
         cin >> sp;
         if(sp == 1)
         {
              target.setPh(target.getPh()-6);
              damages = 6;
         }
         else if(sp ==2)
         {
             target.setPh(target.getPh()-8);
             damages = 8;
         }
         
         
         
     }
     void Cleric::defend(Character& p)
     {
        int ok;
    
            cout << "you are defending" << endl;
            
            
             if(getPh()+p.getDamages() >= 100)
                {
                  setPh(100);
                }
                
                else if(p.getDamages() <=15)
                {
                    setPh(getPh()+p.getDamages());
                }
                else 
                {
                    setPh(getPh() +15);
                }
            
            
        
     }
        int Cleric::getDamages()// return damages
      {
          return damages;
      }
      
      
      // save cleric data
           void Cleric::save(std::ofstream& out) const {
    out << "Cleric\n";
    saveCommon(out);
    out << clericAttack  << '\n'
       // << ClericDefense << '\n'
        << Divinity<< '\n';
        
        
        
        // load cleric data
}

void Cleric::load(std::ifstream& in) {
    loadCommon(in);
     // read the three lines we saved
     getline(in, clericAttack);
    // std::getline(in, ClericDefense);
     getline(in, Divinity);
 }
        
        
        
    