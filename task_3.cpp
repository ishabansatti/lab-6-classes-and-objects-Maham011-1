#include <iostream>
using namespace std;
class Rectangle{
    public:
    int length;
    int width;
    void compare(Rectangle a, Rectangle b);
};
void compare(Rectangle a, Rectangle b){
    int area1= a.length*a.width;
    int area2= b.length*b.width;
    if(area1 > area2)
        cout << "Rectangle 1 is larger: " << area1 << endl;
    else if(area2 > area1)
        cout << "Rectangle 2 is larger: " << area2 << endl;
    else
        cout << "both are equal: " << area1 << endl;
}

int main() {
    Rectangle r1, r2;
    r1.length=8;
    r1.width=9;
    r2.length=12;
    r2.width=3;
    compare(r1,r2);
    return 0;

}