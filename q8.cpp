#include <iostream>
#include <string>
using namespace std;

class Weapon {
public:
    string weaponName;
    int damage;

    Weapon(string wName = "None", int dmg = 0) {
        weaponName = wName;
        damage = dmg;
    }
};

class Player {
private:
    string playerName;
    int health;
    Weapon weapon;             

public:
    static int activePlayers;   

    
    Player(string name = "Unknown", int hp = 100,
           string wName = "Basic Sword", int dmg = 10)
        : weapon(wName, dmg)   
    {
        playerName = name;
        health = hp;
        activePlayers++;
        cout << playerName << " joined the game.\n";
    }

    ~Player() {
        cout << playerName << " left the game.\n";
        activePlayers--;
    }

    void showStatus() const {
        cout << "Player: " << playerName << endl;
        cout << "Health: " << health << endl;
        cout << "Weapon: " << weapon.weaponName << endl;
        cout << "Damage: " << weapon.damage << endl;
        cout << "Active Players: " << activePlayers << endl;
        cout << "-------------------------" << endl;
    }
};

int Player::activePlayers = 0;

int main() {

    {
        Player players[3] = {
            Player("Ali", 100, "Sword", 25),
            Player("Sara", 90, "Bow", 20),
            Player("Ahmed", 120, "Axe", 30)
        };

        for (int i = 0; i < 3; i++) {
            players[i].showStatus();
        }

        cout << "Total Active Players: "
             << Player::activePlayers << endl;
    }  

    cout << "After block, Active Players: "
         << Player::activePlayers << endl;

    return 0;
}
