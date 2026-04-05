#include<iostream>
using namespace std;
class Circle{
   double radius ;
   public:
    void setRadius(double r);
    double area();
    double circumference();
};
void Circle::setRadius(double r)
{ radius=r; }
double Circle::area(){
    return 3.14159*radius*radius;
}
double Circle::circumference(){
    return 2*3.14159*radius;
}
int main(){
    Circle c;
    c.setRadius(5.8);
    cout<<"Area of circle:  "<<c.area()<<endl;
    cout<<"Circumference of circle: "<<c.circumference()<<endl;
    return 0;
}
