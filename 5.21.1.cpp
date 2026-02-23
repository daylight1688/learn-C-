#include <iostream>
using namespace std;
int main ()
{
    int n,m,S;
    S = 0;
    cin >> n >> m;
    for (int i = n; i < m + 1; i++)
        S = S + i;
    cout << S;
    return 0; 
}