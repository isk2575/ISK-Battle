#include "GameIO.h"
#include <fstream>
#include <iostream>

bool GameIO::saveGame(const Character* p1,
                      const Character* p2,
                      const std::string& filename)
{
    std::ofstream out(filename);
    if (!out) {
        std::cerr << "Cannot open " << filename << " for writing\n";
        return false;
    }
    p1->save(out);
    p2->save(out);
    return true;
}

bool GameIO::loadGame(Character*& p1,
                      Character*& p2,
                      const std::string& filename)
{
    std::ifstream in(filename);
    if (!in) {
        std::cerr << "Cannot open " << filename << " for reading\n";
        return false;
    }

    // load First Character data
    {
        std::string tag;
        std::getline(in, tag);
        delete p1;
        p1 = GameIO::makeByType(tag);
        if (!p1) return false;
        p1->load(in);
    }

    // load Second Character data 
    {
        std::string tag;
        std::getline(in, tag);
        delete p2;
        p2 = GameIO::makeByType(tag);
        if (!p2) return false;
        p2->load(in);
    }

    return true;
}

Character* GameIO::makeByType(const std::string& tag)
{
    if      (tag == "Wizzard") return new Wizzard();
    else if (tag == "Warrior") return new Warrior();
    else if (tag == "Cleric")  return new Cleric();
    else {
        std::cerr << "Unknown type tag '" << tag << "'\n";
        return nullptr;
    }
}
