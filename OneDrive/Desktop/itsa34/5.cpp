#include <iostream>
#include <string>
using namespace std;

int main()
{
    string n;
    cin >> n;

    for (int i = 0; i < 5; i++)
    {
        int count = n[i] - '0';
        for (int j = 0; j < count; j++)
        {
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}