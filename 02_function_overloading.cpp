#include <iostream>
using namespace std;

class Math {
public:
    int add(int a, int b) {
        return a + b;
    }

    double add(double a, double b) {
        return a + b;
    }
};

int main() {
    Math m;
    cout << "Add ints: " << m.add(5, 10) << endl;
    cout << "Add doubles: " << m.add(3.5, 2.5) << endl;
    return 0;
}
