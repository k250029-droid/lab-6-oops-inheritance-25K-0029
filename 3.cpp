#include "iostream"
using namespace std;

class Position{
    protected:
        int x, y, z;
    public:
        Position(int x, int y, int z){
            this->x = x;
            this->y = y;
            this->z = z;
        }
    void display() {
        cout << "  X: " << x
             << "  Y: " << y
             << "  Z: " << z << endl;
    }
};
class Health{
    protected:
        int health;
    public:
        Health(int h){
            health = h;
        }
    void display() {
        cout << "  Health  " << health << " HP" << endl;
    }
};
class Character: public Position, public Health{
    private:
        string name;
    public:
        Character(string n, int x, int y, int z, int h)
        : Position(x, y, z), Health(h) {  
        name = n;
    }
     void display() {
        cout << "  Hero Name : " << name        << endl;
        Position::display();
        Health::display();
    }
};
int main(){
    Character hero("Hector", 10, 20, 30, 100);
    hero.display();

    return 0;
}