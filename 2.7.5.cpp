#include<iostream>
using namespace std;
double fahrenheit(double n);

int main()
{
    double celsius;
    cout << "please enter a celsius value:";
    cin >> celsius;

    cout << celsius << "degreees celsius is " << fahrenheit(celsius) 
    << " degrees fahrenheit" << endl;

    return 0;
}

double fahrenheit(double n)
{
    return 1.8 * n + 32.0;
}