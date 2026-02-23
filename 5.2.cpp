#include <iostream>
int main()
{
    using namespace std;
    cout  << "Enter  the starting coutdown value: ";
    int limit;
    cin >> limit;
    int i;
    for (i = limit; i; i--)
        cout << "i = " << i << "\n";
        return 0;
}