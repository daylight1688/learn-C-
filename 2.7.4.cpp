#include<iostream>
using namespace std;

int main()
{
    int age;
    cout << "enter your age:";
    cin >> age;

    int months = 12 * age;
    cout << "your age in months is " << months << endl;
    
    return 0;
}