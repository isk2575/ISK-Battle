#ifndef GAMEIO_H
#define GAMEIO_H

#include <string>
#include "Character.h"
#include "Wizzard.h"
#include "Warrior.h"
#include "Cleric.h"

class GameIO {
public:
    // Save both players into one file
    static bool saveGame(const Character* p1,
                         const Character* p2,
                         const std::string& filename);

    // Load both players from one file 
    static bool loadGame(Character*& p1,
                         Character*& p2,
                         const std::string& filename);

private:
    // Factory: constructs the right subclass by tag
    static Character* makeByType(const std::string& tag);
};

#endif 
