#include<iostream>
using namespace std;

void printMice();
void printRun();

int main()
{
    printMice();
    printMice();
    printRun();
    printRun();

    return 0;
}

void printMice(){
    cout << "three blind mice" << endl;
}

void printRun(){
    cout << "see how they run" << endl;
}