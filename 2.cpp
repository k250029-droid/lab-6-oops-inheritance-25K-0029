#include "iostream"
using namespace std;

class Character{
    protected:
        int health;
        int damage;
    public:
        Character(int health, int damage){
            this->damage= damage;
            this->health= health;
        }
    void display(){
        cout<<"health: "<<health <<endl;
        cout<<"damage: "<<damage <<endl;
    }
};
class Enemy : public Character{
    public:
        Enemy(int health, int damage) : Character(health, damage){

        }
    void display(){
        cout << "  ENEMY STATS"  << endl;
        Character::display();
    }
};
class Player : public Character{
    public:
        Player(int health, int damage) : Character(health, damage){

        }
        void display() {
        cout << "  PLAYER STATS  " << endl;
        Character::display();
        }
};
class Wizard : public Player{
    private:
        int magicPower;
        string spells;
    public:
        Wizard(int health, int damage, int mp, string s) : Player(health, damage) {
        magicPower = mp;
        spells     = s;
    }
     void display() {
        cout << "  WIZARD STATS\n  " << endl;
        Character::display();
        cout << "Magic Power : " << magicPower << endl;
        cout << "Spells      : " << spells     << endl;
    }
};
int main(){
    Wizard myWizard(100, 20, 85, "Icerush");
    myWizard.display();

    return 0;
}