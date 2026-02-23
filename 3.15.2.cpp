#include<iostream>
using namespace std;
const double inch_per_feet = 12.0;
const double meter_per_inch = 0.0254;
const double pound_per_kilogram = 2.2;
int main()
{
    cout << "Enter your height in feet:";
    double ht_feet;
    cin >> ht_feet;

    cout << "Enter your weight in inch:";
    double ht_inch;
    cin >> ht_inch;

    cout << "Enter you weight in pounds:";
    double wt_pounds;
    cin >> wt_pounds;

    double height_in_inches = ht_feet * inch_per_feet;
    double height_in_meters = height_in_inches * meter_per_inch;
    double weight_in_kg = wt_pounds / pound_per_kilogram;

    double BMI = weight_in_kg / (height_in_meters * height_in_meters);

    cout << "Your BMI is: " << BMI << endl;
    return 0;
}