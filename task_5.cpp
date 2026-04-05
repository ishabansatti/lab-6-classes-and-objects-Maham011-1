#include <iostream>
using namespace std;
struct Address {
    string street;
    string city;
    int postalCode;
};
class Hospital {
    string name;
    Address location;
public:
    Hospital(string n, string st, string c, int p) {
        name = n;
        location.street = st;
        location.city = c;
        location.postalCode = p;
    }
void display();};
void Hospital::display() {
    cout << "Hospital Name : " << name << endl;
    cout << "Street : " << location.street << endl;
    cout << "City : " << location.city << endl;
    cout << "Postal Code : " << location.postalCode << endl;
}
int main(){
    Hospital h1={"City hospital", "Ring road", "Lahore", 54000};
    h1.display();
    return 0;
}

