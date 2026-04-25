#include"Wizzard.h"
#include"Character.h"
#include<iostream>



    Wizzard::Wizzard():Character()
    {
         magicAttack = "None";
         magicDefense = "None";
    }
    Wizzard::Wizzard(string Wname, int Wph, int Wlevel,int WXP, string attack, string defense ): Character(Wname, Wph, Wlevel, WXP)
    {
        magicAttack = attack;
        magicDefense = defense;
        
    }
    void Wizzard::setWizAttack(string attack)
    {
        magicAttack = attack;
        //setPh(getPh()+40);
        
    }
    void Wizzard::setWizDefense(string defense)
    {
        magicDefense = defense;
        
    }
    string Wizzard::getWizAttack()
    {
        return magicAttack;
    }
    string Wizzard::getWizDefense()
    {
        return magicDefense;
    }
   void Wizzard::getInfo()// return wizzard info( use Character:: getInfo() to display basic info and then display wizzard specific infos: magicAttack and magicDfense )
    {
        cout << "            Wizard " << getName() <<  endl;
       Character:: getInfo();
       
        cout << "wizard attack used: " << magicAttack << endl;
        cout << "wizard defense used : " << magicDefense << endl;
      
        
    }
    void Wizzard::attack(Character& target)
    {
       
        x = true;
        int choose;
        cout << "1-basic attack or 2-Wizzard Attack";
        cin >> choose;
        if(choose == 1)
        {
        cout << "choose an attack:" << endl;
        
        cout << "1- Magic pocession (inflict 10 damages points to the opponent)" << endl;// inflict 10 damages points to the opponent
        cout << "2- Magic destruction (inflict 15 damages points)" << endl;// inflict 15 damages points
        cout << "3- Magic power infinity (inflict 15 damages points) " << endl;// inflict 15 damages points
         cin >> choice;
        if(choice == 1)
        {
            target.setPh(target.getPh()-10);
            damages = 10;
        }
        if(choice == 2)
        {
            target.setPh(target.getPh()-15);
            damages = 15;
        }
        if(choice == 3)
        {
            target.setPh(target.getPh()-15);
            damages = 15;
        }
        }
        else if (choose==2)
        {
            int  MA;
            cout << "you are using wizzard magic attack" << endl;
            cout << "choose a wizzard magic Attack (1 or 2)" << endl;
            cout << " 1- PowerBoll" << endl;
             cout << " 2- extremilus" << endl;
             
            cin >> MA;
            if(MA == 1)
            {
                setWizAttack("PowerBall");
                target.setPh(target.getPh()-20);
                damages = 20;
            }
            else if(MA == 2)
            {
                setWizAttack("extremilus");
                target.setPh(target.getPh()-25);
                damages = 25;
                
            }
            
            
        }
        
        
    }
    void Wizzard::defend(Character& p)
    {
        int ok;
    
            cout << "you are defending" << endl;
            cout << "1-basic defense(protect up to 15 damages points) or 2-Wizzard Defense(protect against all damages)?" << endl;
            cin >> ok;
            
             if(ok ==1)
             {
                cout << "the damage is " << p.getDamages();
            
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
            else if(ok ==2)
            {
                cout << "you are Wizzard defending" << endl;
                setWizDefense("extreme Wizzard Defense");
                //cout << "damage is " << p.getDamages() << endl;
                    setPh(getPh()+p.getDamages());
                
            }
            
            
            
        
    }
    int  Wizzard::getDamages()
    {
        return damages;
    }
    // save wizard data
    void Wizzard::save(ofstream& out) const {
    out << "Wizzard\n";
    saveCommon(out);
    out << magicAttack  << '\n'
        << magicDefense << '\n';
}
 // load wizard data
void Wizzard::load(ifstream& in) {
    loadCommon(in);

    
    // a simple getline will read the full string.
    getline(in, magicAttack);
    getline(in, magicDefense);
}
     
   