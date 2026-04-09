#include <iostream>
using namespace std;

#define MAX 10

class Polynomial {
private:
    int coef[MAX]; // 계수 저장

public:
    Polynomial() {
        for (int i = 0; i < MAX; i++)
            coef[i] = 0;
    }

    void setCoefficient(int degree, int value) {
        coef[degree] = value;
    }

    void print() {
        for (int i = MAX - 1; i >= 0; i--) {
            if (coef[i] != 0) {
                cout << coef[i] << "x^" << i;
                if (i > 0) cout << " + ";
            }
        }
        cout << endl;
    }

    Polynomial add(Polynomial p) {
        Polynomial result;
        for (int i = 0; i < MAX; i++) {
            result.coef[i] = this->coef[i] + p.coef[i];
        }
        return result;
    }
};

int main() {
    Polynomial p1, p2, p3;

    // p1 = 3x^2 + 2x + 1
    p1.setCoefficient(2, 3);
    p1.setCoefficient(1, 2);
    p1.setCoefficient(0, 1);

    // p2 = 2x^2 + x + 4
    p2.setCoefficient(2, 2);
    p2.setCoefficient(1, 1);
    p2.setCoefficient(0, 4);

    cout << "P1 = ";
    p1.print();

    cout << "P2 = ";
    p2.print();

    p3 = p1.add(p2);

    cout << "P1 + P2 = ";
    p3.print();

    return 0;
}