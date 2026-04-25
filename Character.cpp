#include"Character.h"

  /*Character:: ~Character()
  {
      cout << "character data destroyed" << endl;
  }*/
    void Character::setName(string n)
    {
        name = n;
    }
    int  Character::getLevel()
    {
        return level;
    }
    void Character::setPh(int p)
    {
        ph = p;
    }
    string Character::getName()
    {
        return name;
    }
    int Character::getPh()
    {
        return ph;
    }
   void Character::getInfo()
   {
       cout << name << " PH: " << ph << "      level: " << level << "    XP: " << XP  << endl; 
   }
   void Character::Evolution()
   {
       
        level+= 1;
        
   }
   void Character::healing(string item)  // add 20 points hp
   {
       if(item == "speedSleep")
       {
           if (ph + 20 < 100){
           ph= ph+20;
           }
           else 
           {
               ph = 100;
           }
       }
       if(item == "potion")
       {
           if (ph + 30 < 100){
           ph= ph+30;
           }
           else 
           {
               ph = 100;
           }
       }
       cout << item << "used for healing purpose" << endl;
   }
   void Character::editName(string newName) // edit character name
   {
       name = newName;
       cout << "name modified" << endl;
   }
   void Character::resting(int min)
   {
       if(ph+(min*2) < 100)
       {
       ph =  ph+(min*2);
       }
       else 
       {
           ph = 100;
       }
       cout << name << "rested for " << min << "min" << "new ph is " << ph << endl;
   }
   void Character::addingXP(int amount) // add the chosen  amount to xp;
   {
       
       XP+= amount;
   }
   int  Character::getXp()
   {
       return XP;
   }
    void Character::attack(Character & target) // empty 
    {
    }
    void Character::defend(Character& p)// empty 
    {
        
    }
    void Character::setDivinity(string divi)// empty // empty 
    {
    }
     void  Character::spell (Character& target)// empty 
     {
     }
     int Character::getDamages()
     {
         return damages;
     }
     
     void Character::saveCommon(std::ofstream& out) const {// save basic info
    out 
      << name   << '\n'
      << ph     << '\n'
      << level  << '\n'
      << XP     << '\n';
}

void Character::loadCommon(std::ifstream& in) { // load basic info
    // Read the name (up to the newline)
    std::getline(in, name);

    // Read the numeric fields
    in >> ph
       >> level
       >> XP;

    // Consume the trailing newline after the last number, so
    // the next getline() will read the next full line
    in.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}
 void Character::setEquipement(string)
 {
     
 }