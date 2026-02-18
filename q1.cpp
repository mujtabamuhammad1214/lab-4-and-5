#include <iostream>
using namespace std;

class Car {
private:
    int speed;   

public:

    void setSpeed(int s) {
        speed = s;
    }

    void showSpeed() const {
        cout << "Speed: " << speed << " km/h" << endl;
    }
};

int main() {
    Car myCar;
    myCar.setSpeed(120);
    myCar.showSpeed();
    
    return 0;
}
