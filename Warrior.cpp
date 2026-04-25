#include "Warrior.h"


    Warrior::Warrior(): Character()
    {
        warAttack = "none";
        //warDefense = "none";
        equipment = "none";
    }
    Warrior::Warrior (string Warname, int Warph, int Warlevel , int XP,  string attack, string equipement):Character( Warname, Warph,  Warlevel, XP)
    {
        warAttack = attack;
        //warDefense = defense;
        equipment = equipement; 
    }
    void Warrior::setWarAttack(string attack){
        warAttack = attack;
        
         
    }
    
    void Warrior::setEquipement(string equipement)//
    {
        
        
        
         equipment = equipement;
         
         if (equipment == "basic shield") // raise the hp limit up to 110(special warrior skill)
         {
             setPh(110);
             defEqp1 = true;
         }
         else if(equipment == "warrior shield")//raise the hp limit up to 110(special warrior skill)
         {
             setPh(130);
             defEqp2 =true;
         }
         else if(equipment == "legendary shield")///raise the hp limit up to 110(special warrior skill)
         {
             setPh(150);
             defEqp3 = true;
         }
         
         else if(equipment =="legendary sword")
         {
              ofEq1= true;
         }
    }
    
    void Warrior::getInfo()
    {
        cout << "            Warrior " << getName() <<  endl;
        Character::getInfo();
       
        cout << "equipements used: " << equipment << endl;
        cout << "warrior attack used: " << warAttack << endl;
        
    }
      void Warrior::attack(Character& target)
     {
         int choice;
       int choose;
        cout << "1-basic attack or 2-Warrior Attack" << endl;
        cin >> choose;
        if(choose == 1)
        {
        cout << "choose an attack:" << endl;
        
        cout << "1- iron cleave " << endl;
        cout << "2- blade storm" << endl;
        cout << "3- crimpson slash " << endl;
         cin >> choice;
         if(ofEq1 )
         {
             if(choice == 1  )
        {
            target.setPh(target.getPh()-20);
            damages = 20;
        }
        else if(choice == 2)
        {
            target.setPh(target.getPh()-20);
            damages = 20;
        }
        else if(choice == 3)
        {
            target.setPh(target.getPh()-25);
            damages = 25;
        
        }
         }
         else if(!ofEq1){
        if(choice == 1)
        {
            target.setPh(target.getPh()-15);
            damages = 15;
        }
        if(choice == 2)
        {
            target.setPh(target.getPh()-15);
            damages = 15;
        }
        if(choice == 3)
        {
            target.setPh(target.getPh()-20);
            damages = 20;
        
        }
         }
        
        }
        else if (choose==2)
        {
            int  MA;
            cout << "you are using warior special attack" << endl;
            cout << "choose a warrior special Attack (1 or 2)" << endl;
            cout << " 1- War destruction " << endl;
             cout << " 2- devastation " << endl;
             
            cin >> MA;
            if (ofEq1)
            {
                 if(MA == 1)
            {
                setWarAttack("War destruction");
                target.setPh(target.getPh()-35);
                damages = 35;
                
            }
            else if(MA == 2)
            {
                setWarAttack("devastation");
                target.setPh(target.getPh()-40);
                damages = 40;
                
            }
            }
            else if(!ofEq1){
            if(MA == 1)
            {
                setWarAttack("War destruction");
                target.setPh(target.getPh()-30);
                damages = 30;
                
            }
            else if(MA == 2)
            {
                setWarAttack("devastation");
                target.setPh(target.getPh()-35);
                damages = 35;
                
            }
            }
           
            
            
        }
        
     }
    void Warrior::defend(Character& p)
     {
        int ok;
    
            cout << "you are defending" << endl;
            
                if(defEqp1)// if the user chose a defensive equipment 
                {
                    if(getPh()+p.getDamages() >= 110)
                   {
                     setPh(110);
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
                 if(defEqp2)
                {
                    if(getPh()+p.getDamages() >= 130)
                   {
                     setPh(130);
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
                 if(defEqp3)
                {
                    if(getPh()+p.getDamages() >= 150)
                   {
                     setPh(150);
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
                
                if(!defEqp1 && !defEqp2 && !defEqp3){// if an offensi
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
           
            
            
        
     }
      int Warrior::getDamages()
      {
          return damages;
      }
      //save warrior data
      void Warrior::save(std::ofstream& out) const {
    out << "Warrior\n";
    saveCommon(out);
    out << warAttack  << '\n'
        //<< warDefense << '\n'
        << equipment<< '\n';
}
// load warrior data
void Warrior::load(std::ifstream& in) {
    loadCommon(in);
    std::getline(in, warAttack);
     //std::getline(in, warDefense);
     std::getline(in, equipment);
}
        
        
        
    