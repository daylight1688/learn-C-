#include <iostream>
struct infaltable
{
    char name[20];
    float volume;
    double price;
};
int main()
{
    using namespace std;
    infaltable bouquet =
    {
        "sunflowers",
        0.20,
        12.49
    };
    infaltable choice;
    cout << "bouwuet: " << bouquet.name << " for $";
    cout << bouquet.price << endl;
    choice = bouquet;
    cout << "choice : " << choice.name << " for $";
    cout << choice.price << endl;
    return 0;
}