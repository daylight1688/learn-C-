#include<iostream>
using namespace std;
double astronomical(double n);

int main()
{
    double light;
    cout << "enter the number of light years:";
    cin >> light;
    cout << light << " light year = " << astronomical(light) << 
    " astronomical units.";

    return 0;
}

double astronomical(double n)
{
    return 63240 * n;
}