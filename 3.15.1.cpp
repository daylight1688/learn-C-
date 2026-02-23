#include<iostream>
using namespace std;
int main()
{
    cout << "Please enter your height in meters:____\b\b\b\b";
    double meter;
    cin >> meter;
    const double conversion_factor = 100;
    double cmeter = meter *conversion_factor;
    cout << "Your height in centimeters is: " << cmeter << " cm" << endl;
    return 0;
}