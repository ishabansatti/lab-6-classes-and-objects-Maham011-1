#include <iostream>
using namespace std;

class Temperature{
private:
    double celsius;
public:
Temperature(double c);
void setCelsius(double c);
 double getCelsius() const;
 double getFahrenheit() const;
 double getKelvin() const;
};
Temperature::Temperature(double c) {
    if(c >= -273.15)
        celsius = c;
    else {
        cout << "Invalid temperature!\n";
        celsius = 0;
    }
}

void Temperature::setCelsius(double c) {
    if(c >= -273.15)
        celsius = c;
    else
        cout<< "Error, the temp is below abosulte 0. \n";
}
double Temperature::getCelsius() const {
    return celsius;
}
double Temperature::getFahrenheit() const {
    return (celsius * 9/5) + 32;
}
double Temperature::getKelvin() const {
    return celsius + 273.15;
}
int main() {
    Temperature t(25);
    t.setCelsius(-300); //invalid
    cout << "Celsius: " << t.getCelsius() << endl;
    cout << "Fahrenheit: " << t.getFahrenheit() << endl;
    cout << "Kelvin: " << t.getKelvin() << endl;

    return 0;
}
