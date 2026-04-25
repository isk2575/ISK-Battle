#include<iostream>
#include"Wizzard.h"
#include"Warrior.h"
#include"Cleric.h"
#include"GameIO.h"

using namespace std;


int main()
{
    int choice1;
    int choice2;
    string name1;
    string name2;
    int AD;
    bool p1Attacked = false;
    bool p2Attacked = false;
    bool p1Spelled = false;
    bool p2Spelled = false;
    bool isCler1 = false;
    bool isCler2 = false;
    int damages = 0;
    bool p1Won = false;
    int p1Victory = 0;
    bool p2Won = false;
    int p2Victory = 0;
    int mm;
    Character* player1 = nullptr;
    Character* player2 = nullptr;
    do{
     /*delete player1; 
      delete player2;
      Character* player1 = nullptr;
      Character* player2 = nullptr;*/
    
cout << "                                     +======================+" << endl;
cout << "                                      |      ISK BATTLE    |" << endl; 
cout << "                                     +======================+" << endl;
cout << "                                      | 1) New Game        |" << endl;  
cout << "                                      | 2) Load Game       |" << endl;
cout << "                                      | 3) Exit            |" << endl; 
cout << "                                     +----------------------+ " << endl;

     
    cin >> mm;
    if ( mm ==1)
   {
    
    
    
    
    cout << "                              first player, choose a character(1, 2 or3):" << endl;
    cout << R"(
1) WIZARD

        _,-'|
           ,-'._  |
 .||,      |####\ |
\.`',/     \####| |
= ,. =      |###| |
/ || \    ,-'\#/,'`.
  ||     ,'   `,,. `.
  ,|____,' , ,;' \| |
 (3|\    _/|/'   _| |
  ||/,-''  | >-'' _,\\
  ||'      ==\ ,-'  ,'
  ||       |  V \ ,|
  ||       |    |` |
  ||       |    |   \
  ||       |    \    \
  ||       |     |    \
  ||       |      \_,-'
  ||       |___,,--")_\
  ||         |_|   ccc/
  ||        ccc/

2) WARRIOR

             .-.
                 {{#}}
          {}               8@8
        .::::.             888
    @\\/W\/\/W\//@         8@8
     \\/^\/\/^\//     _    )8(    _
      \_O_{}_O_/     (@)__/8@8\__(@)
 ____________________ `~"-=):(=-"~`
|<><><>  |  |  <><><>|     |.|
|<>      |  |      <>|     |S|
|<>      |  |      <>|     |'|
|<>   .--------.   <>|     |.|
|     |   ()   |     |     |P|
|_____| (O\/O) |_____|     |'|
|     \   /\   /     |     |.|
|------\  \/  /------|     |U|
|       '.__.'       |     |'|
|        |  |        |     |.|
:        |  |        :     |N|
 \       |  |       /      |'|
  \<>    |  |    <>/       |.|
   \<>   |  |   <>/        |K|
    `\<> |  | <>/'         |'|
      `-.|__|.-`           \ /

3) CLERIC

             .---.
                 /.'"'.\
                 \\   ||
         /^\    ,_),-','  
       .'_|_'.     ()`   
      <   |   >    ||    
       \_____/     ||    
       {/a a\}     ||    
      {/-.^.-\}   (_|    
     .'{  `  }'-._/|;\|   
    /  {     }  /; || |  
   /`'-{     }-';  || |  
  ; `'=|{   }|=' _/|| |  
  |   \| |~| |  |/ || |  
  |\   \ | | |  ;  || |  
  | \   ||=| |=<\  || |  
  | /\_/\| | |  \`-||_/  
  '-| `;'| | |  |  ||    
    |  |+| |+|  |  ||    
    |  | | | |  |  ||    
    |  """ """  |  ||    
    |           |  ||    
    |_ _ _ _ _ _|  ||    
    |,;,;,;,;,;,|  ||    
    `|||||||||||`  ||    
     |||||||||||   ||    
     `"""""""""`   ""

Enter choice (1–3):
)"; 

    cout << endl;
    cin >> choice1;
    cout << "enter a name" << endl;
    cin >> name1;
    cout << "                           second player, choose a character(1,2 or 3):" << endl;
   cout << R"(
1) WIZARD

        _,-'|
           ,-'._  |
 .||,      |####\ |
\.`',/     \####| |
= ,. =      |###| |
/ || \    ,-'\#/,'`.
  ||     ,'   `,,. `.
  ,|____,' , ,;' \| |
 (3|\    _/|/'   _| |
  ||/,-''  | >-'' _,\\
  ||'      ==\ ,-'  ,'
  ||       |  V \ ,|
  ||       |    |` |
  ||       |    |   \
  ||       |    \    \
  ||       |     |    \
  ||       |      \_,-'
  ||       |___,,--")_\
  ||         |_|   ccc/
  ||        ccc/

2) WARRIOR

             .-.
                 {{#}}
          {}               8@8
        .::::.             888
    @\\/W\/\/W\//@         8@8
     \\/^\/\/^\//     _    )8(    _
      \_O_{}_O_/     (@)__/8@8\__(@)
 ____________________ `~"-=):(=-"~`
|<><><>  |  |  <><><>|     |.|
|<>      |  |      <>|     |S|
|<>      |  |      <>|     |'|
|<>   .--------.   <>|     |.|
|     |   ()   |     |     |P|
|_____| (O\/O) |_____|     |'|
|     \   /\   /     |     |.|
|------\  \/  /------|     |U|
|       '.__.'       |     |'|
|        |  |        |     |.|
:        |  |        :     |N|
 \       |  |       /      |'|
  \<>    |  |    <>/       |.|
   \<>   |  |   <>/        |K|
    `\<> |  | <>/'         |'|
      `-.|__|.-`           \ /

3) CLERIC

             .---.
                 /.'"'.\
                 \\   ||
         /^\    ,_),-','  
       .'_|_'.     ()`   
      <   |   >    ||    
       \_____/     ||    
       {/a a\}     ||    
      {/-.^.-\}   (_|    
     .'{  `  }'-._/|;\.   
    /  {     }  /; || |  
   /`'-{     }-';  || |  
  ; `'=|{   }|=' _/|| |  
  |   \| |~| |  |/ || |  
  |\   \ | | |  ;  || |  
  | \   ||=| |=<\  || |  
  | /\_/\| | |  \`-||_/  
  '-| `;'| | |  |  ||    
    |  |+| |+|  |  ||    
    |  | | | |  |  ||    
    |  """ """  |  ||    
    |           |  ||    
    |_ _ _ _ _ _|  ||    
    |,;,;,;,;,;,|  ||    
    `|||||||||||`  ||    
     |||||||||||   ||    
     `"""""""""`   ""

Enter choice (1–3):
)"; 
     cin >> choice2;
     cout << "enter a name" << endl;
     cin >> name2;
     cout << endl;

    
    
    if(choice1 == 1)
    {
        
        
         player1 = new Wizzard (name1, 100, 0, 50);
         //cout <<player1->getName() << " info:" << endl;
        //player1->getInfo();
        
    }
    else if(choice1 == 2 )
    {
        
        player1 = new Warrior (name1, 100, 0, 50);
        cout << name1 << " choose Equipement: 1- Defensive equipement or 2- offensive equipement" << endl;
        int eq;
        cin >> eq;
        if(eq == 1)
        {
            cout << "1- *basic shield(raise HP to 110)*" <<endl;
            cout << "2- *warrior shield(raise HP to 130)*" <<endl;
            cout << "3- (legendary shield(raise HP to 150)*" <<endl;
            int sh;
            cin >> sh;
            if(sh ==1)
            {
             player1->setEquipement("basic shield") ;
            }
            else if(sh ==2)
            {
                player1->setEquipement("warrior shield");
            }
            else if(sh ==3)
            {
                player1->setEquipement("legendary shield") ;
            }
            
        }
        else if (eq == 2)
        {
            
            cout << "offesnsive equipement available: legendary sword" <<endl;
            
                player1->setEquipement("legendary sword") ;
            
        }
        
    }
    else if(choice1 == 3 )
    {
        int divi;
        isCler1 = true;
        //player1->setName(name1);
        cout << "player1-"<< "choose a divinity" << endl;
        cout << "1-Athena" << endl;
        cout << "2-Zeus" << endl;
        cin >> divi;
        if(divi == 1)
        {
            player1 = new Cleric (name1, 100,0,50, "Athena");
            player1->setDivinity("Athena");
            
        }
        else if(divi == 2)
        {
            player1 = new Cleric (name1, 100,0,50, "Zeus");
           player1->setDivinity("Zeus"); 
           
        }
        
       //player1 = new Cleric (name1, 100, 0);
      
    }
    else
    {
        cout << "error, player1 have to choose 1,2 or 3" << endl;
        break;
    }
       /*cout << "         " <<player1->getName() <<  " info:" << endl << endl;
    cout << "-----------------------------------" << endl; 
               player1->getInfo();
                cout << endl << endl;
       cout << "---------------------------------" << endl; */
    
    
    
     //Wizzard wiz2(name, 100, 0);
     
    if(choice2 == 1)
    {
        
        
        player2 = new Wizzard (name2, 100, 0,50);
        
    }
    else if(choice2 == 2 )
    {
        
        player2 = new Warrior (name2, 100, 0,50);
        cout << name2 << " choose Equipement: 1- Defensive equipement or 2- offensive equipement" << endl;
        int eq;
        cin >> eq;
        if(eq == 1)
        {
            cout << "1- basic shield(raise HP to 110)" <<endl;
            cout << "2- warrior shield(raise HP to 130)" <<endl;
            cout << "3- legendary shield(raise HP to 150)" <<endl;
            int sh;
            cin >> sh;
            if(sh ==1)
            {
             player2->setEquipement("basic shield") ;
            }
            else if(sh ==2)
            {
                player2->setEquipement("warrior shield");
            }
            else if(sh ==3)
            {
                player2->setEquipement("legendary shield") ;
            }
            
        }
        else if (eq == 2)
        {
            
            cout << "offesnsive equipement available: legendary sword" <<endl;
            
                player2->setEquipement("legendary sword") ;
            
        }
        
       
    }
    else if(choice2 == 3 )
    {
        int divi;
        isCler2 = true;
        cout << "player 2 choose a divinity(1or2)" << endl;
        cout << "1-Athena" << endl;
        cout << "2-Zeus" << endl;
        cin >> divi;
        if(divi == 1)
        {
            player2 = new Cleric (name2, 100,0,50,"Athena" );
            player2->setDivinity("Athena");
             
        }
        else if(divi == 2)
        {
            player2 = new Cleric (name2, 100,0,50,"Athena" );
           player2->setDivinity("Zeus"); 
           //player2 = new Cleric (name2, 100,"Athena" );
           
        }
        
       // player2 = new Cleric (name2, 100, );
       
        
    }
    else
    {
        cout << "error, player2 have to choose 1,2 or 3" << endl;
        break;
    }
    /*cout << "         " << player2->getName() <<  " info:" << endl << endl;
    cout << "------------------------------------" << endl; 
               player2->getInfo();
                cout << endl << endl;
       cout<<"-----------------------------------" << endl; 
    cout << endl << endl;
   cout << endl << endl;*/
   cout << "                           #Battle start# " << endl << endl;
   int heal = 0;
   cout << "             current status" << endl;
    cout << "-----------------------------------" << endl; 
    player1->getInfo();
    cout << "-----------------------------------" << endl; 
    cout << endl;
     cout << "-----------------------------------" << endl; 
     player2->getInfo();
     cout << "-----------------------------------" << endl;
   
   
   do{
      
     
       if(player1->getPh() <= 25)
       {
       if(heal < 3)
       {
       int hs;
       string yn;
      cout << player1->getName() << " do you want to use healing? or get some sleep to recover hp? (type yes or no)" << endl;
      cin >> yn;
      if(yn == "yes"){
      
      cout << "1- to use healing skills" << endl;
      cout  << "2- to get some sleep" << endl;
      cout << "note: healing or sleep can only be used 3 times " << endl;
      
      cin >> hs;
      if (hs == 1)
      {
          int hl;
          if(heal < 3)
          {
            heal++;
            cout << "1- SpeedSleep(gives 20HP) " << endl;
            cout << "2- potion(gives 30HP)" << endl;
            cin >> hl;
            if (hl == 1)
            {
                player1->healing("SpeedSleep");
                cout << "healing skills used " << heal << "times" << endl;
            }
            else if(hl == 2)
            {
                player1->healing("potion");
                cout << "healing skills used " << heal << "times" << endl;
                
            }
          }
          else
          {
              cout << "oups healing or sleeping already used 3times" << endl;
          }
          
          
      }
      else if (hs == 2)
      {
          if(heal <3){
          heal++;
          int min;
          cout << "how many minute sleep you want to get?(between 1-30min: 1min= 2HP)" << endl;
          cin >> min;
          player1->resting(min);
          cout << "sleeping skills used " << heal << "times" << endl;
          }
          else
          {
              cout << "oups healing or sleeping already used 3times" << endl;
          }
      }
      }
       }
       }
    
   cout <<player1->getName() << ", 1-Attack or 2-defend";
   if(isCler1 == true)
   {
       cout << " or 3- spell"; 
   }
   cout << "?" << endl;
   cin >> AD;
   if(AD == 1)
   {
       p1Attacked = true;
    player1->attack(*player2);
   }
   else if(AD == 2)
   {
       if(p2Attacked || p2Spelled)
       {
         player1->defend(*player2) ;
       }
       /*else 
       {
           cout << "no defense used " << player1-> getName() << " did not attack" << endl;
       }*/
   }
   else if(AD == 3)
   {
       if(isCler1 == true)
       {
            
           player1->spell(*player2);
           p1Spelled = true;
       }
       else
       {
           cout << "invalid choose 1-)attack or 2-) defend"  << endl;
       }
   }
   else
       {
           cout << "invalid choose 1-)attack or 2-) defend" << endl;
       }
   
   cout << endl;
    //player2->getInfo();
    if(player2->getPh() <= 25 ){
    int heal1 = 0;
    //int sleep = 0;
    if(heal1 < 3)
       {
       int hs1;
       string yn1;
      cout << player2->getName() << " do you want to use healing? or get some sleep to recover hp? (type yes or no)" << endl;
      cin >> yn1;
      if(yn1 == "yes"){
      
      cout << "1- to use healing skills" << endl;
      cout  << "2- to get some sleep" << endl;
      cout << "note: healing or sleep can only be used 3 times " << endl;
      
      cin >> hs1;
      if (hs1 == 1)
      {
          int hl1;
          if(heal1 < 3)
          {
            //heal1++;
            cout << "1- SpeedSleep(gives 20HP) " << endl;
            cout << "2- potion(gives 30HP) " << endl;
            cin >> hl1;
            if (hl1 == 1)
            {
                player2->healing("SpeedSleep");
                cout << "healing or sleeping skills used " << ++heal1 << "times" << endl;
            }
            else if(hl1 == 2)
            {
                player2->healing("potion");
                cout << " healing or sleeping skills used " << ++heal1 << "times" << endl;
                
            }
          }
          else
          {
              cout << "oups healing or sleeping already used 3times" << endl;
          }
          
          
      }
      else if (hs1 == 2)
      {
          if(heal1 < 3)
          {
          heal1++;
          int min1;
          cout << " how many minute sleep you want to get?(type between 1-30min: 1min= 2HP)" << endl;
          cin >> min1;
          player1->resting(min1);
          cout << "sleeping skills used " << heal1 << "times" << endl;
          }
          else
          {
              cout << "oups healing or sleeping already used 3times" << endl;
          }
      }
      }
       }
    }
    
    cout << endl;
   cout << player2->getName() << ", 1-)Attack or 2-)defend?";
   if(isCler2 == true)
   {
       cout << " or 3- spell"; 
   }
   cout << "?" << endl;
   cin >> AD;
    if (AD == 1)
   {
       p2Attacked = true;
       player2->attack(*player1);
   }
   else if (AD == 2)
   {
       if(p1Attacked || p1Spelled)
       {
           
         player2->defend(*player1) ;
       }
   }
   else if(AD == 3)
   {
       if(isCler2 == true)
       {
            
           player2->spell(*player1);
           p2Spelled = true;
       }
       else
       {
           cout << "invalid choose 1-)attack or 2-) defend" << endl;
       }
   }
   else
       {
           cout << "invalid choose 1-)attack or 2-) defend" << endl;
       }
   cout << endl << endl;
    cout << "             current status" << endl;
    cout << "-----------------------------------" << endl; 
    player1->getInfo();
    cout << "-----------------------------------" << endl; 
    cout << endl;
     cout << "-----------------------------------" << endl; 
     player2->getInfo();
     cout << "-----------------------------------" << endl;
   
    
    
    
     
   } while(player1->getPh() > 0 && player2->getPh() > 0);
   cout << endl << endl;
   
   cout << "                  #End of fight#" << endl;
   
   
   
   
   
   
   if(player1->getPh() > 0)
   {
       cout << player1->getName() << " won !!!!" << endl;
       cout << "do you want to modify your character name? 1-yes/ 2-no" << endl;
       int mo;
       cin >> mo;
       if(mo == 1)
       {
           string newName;
           cout << "enter new Name" << endl;
           cin >>  newName;
           player1->editName(newName);
       }
       else if(mo ==2)
       {
           cout<< "great! let's keep the current name" << endl;
       }
       p1Won =true;
       p1Victory++;
       player1->addingXP(50);
       cout << "seems like you can evoluate, try to evoluate?" << endl;
       cout << "1-yes" << endl;
       cout << "2-no" << endl;
       int ev;
       cin >> ev;
       if(ev == 1)
       {
           if(player1->getXp() >=100)
           {
               player1->Evolution();
               cout << "congrats!!! you are now level " << player1->getLevel();
           }
           else 
           {
               cout << "oups! you do not have enough xp to evoluate " << endl;
           }
       }
       else
       {
           cout << "ok no evolution attempted we can try next time " << endl;
       }
   }
     if(player2->getPh() > 0)
   {
       cout << player2->getName() << " won !!!!" << endl;
       cout << "do you want to modify your character name? 1-yes/ 2-no" << endl;
       int mo;
       cin >> mo;
       if(mo == 1)
       {
           string newName;
           cout << "enter new Name" << endl;
           cin >> newName;
           player2->editName(newName);
       }
       else if(mo ==2)
       {
           cout<< "great! let's keep the current name" << endl;
       }
       p2Won =true;
       p2Victory++;
       player2->addingXP(50);
       cout << "seems like you can evoluate, try to evoluate?" << endl;
       cout << "1-yes" << endl;
       cout << "2-no" << endl;
       int ev;
       cin >> ev;
       if(ev == 1)
       {
           if(player2->getXp() >=100)
           {
               player2->Evolution();
               cout << "congrats!!! you are now level " << player2->getLevel();
           }
           else 
           {
               cout << "oups! you do not have enough xp to evoluate " << endl;
           }
       }
       else
       {
           cout << "ok no evolution attempted we can try next time " << endl;
       }
   }
   
    
    }
    
    
    
    
   else if (mm == 2)
    {
        string fn;
    cout << "Filename to load: ";
    cin  >> fn;

   
    if (GameIO::loadGame(player1, player2, fn)) {
      cout << "Duel loaded! Player states:\n";
      player1->getInfo();
      player2->getInfo();
      // you can optionally resume the duel here
    } 
    else {
      cout << "Load failed!\n";
     }
    }
    else if (mm == 3)
    {
        cout << "game exited" << endl;
        exit(-1);
        
    }
    
    cout << "do you want to save this game? (yes or no)" << endl;
     string t;
     cin >> t;
     if (t == "yes")
    {
        string fn;
        cout << "enter the name of the file where the game will be saved " <<endl;
        cin >> fn;
       if (GameIO::saveGame(player1, player2, fn))
        cout<<"Duel saved to "<<fn<<"\n";
      else
        cout<<"Save failed!\n";
    }
    }while(mm !=3);
    
    delete player1;
    delete player2;
     return 0;
    
    
     
  
        
    
   
   
    
     
}