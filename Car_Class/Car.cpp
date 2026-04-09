#include <iostream>
using namespace std;

class Car {
protected:
    int speed;

public:
    void setSpeed(int s) {
        speed = s;
    }

    void showSpeed() {
        cout << "Speed: " << speed << endl;
    }
};

class SportsCar : public Car {
private:
    int turbo;

public:
    void setTurbo(int t) {
        turbo = t;
    }

    void show() {
        showSpeed();
        cout << "Turbo: " << turbo << endl;
    }
};

int main() {
    SportsCar car;

    car.setSpeed(100);
    car.setTurbo(1);

    car.show();

    return 0;
}