#include <iostream>
using namespace std;
class Box {
public:
    double l, w, h;
    Box() : l(1), w(1), h(1) {}
    Box(double side) : l(side), w(side), h(side) {}
    Box(double a, double b, double c) : l(a), w(b), h(c) {}
    double volume() {
        return l * w * h;
    }
};
Box largerBox(Box a, Box b) {
    if (a.volume() > b.volume())
        return a;
    else
        return b;
}
int main() {

    Box b1(2,3,1);
    Box b2(3, 3, 3);
Box b3(1);
    Box result = largerBox(b1, b2);
    cout << "Larger Box Dimensions:\n";
    cout << "Length: " << result.l << endl;
    cout << "Width: " << result.w << endl;
    cout << "Height: " << result.h << endl;

    return 0;
}