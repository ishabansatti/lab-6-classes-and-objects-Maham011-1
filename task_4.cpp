#include <iostream>
using namespace std;
class Person{
    string name;
    int age;
public:
    Person(){                          //empty constructor
        name = "Unknown";
        age = 0;}

    Person(string n){     //name
        name = n;
        age = 0;}

    Person(string n, int a){           //name and age
        name = n;
        age = a;}

    void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};
int main(){
    Person p1;
    Person p2("Maham");
    Person p3("Ahmed", 25);

    p1.display();
    p2.display();
    p3.display();
    return 0;
}