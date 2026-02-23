#include<iostream>
using namespace std;

void displayTime(int hours,int minutes);

int main()
{
    int hours,minutes;

    cout << "enter the number of hours:";
    cin >> hours;

    cout << "enter the number of minutes:";
    cin >> minutes;

    displayTime(hours,minutes);

    return 0;
}

void displayTime(int h, int n){
    cout << "time:" << h << ":" << n << endl;
}