#include <iostream>
using namespace std;

int main()
{
    int h1, m1, h2, m2;
    cin >> h1 >> m1;
    cin >> h2 >> m2;

    int start = h1 * 60 + m1;
    int end = h2 * 60 + m2;
    int total = end - start;

    int half = total / 30;
    int fee = 0;

    if (half <= 4)
    {
        fee = half * 30;
    }
    else if (half <= 8)
    {
        fee = 4 * 30 + (half - 4) * 40;
    }
    else
    {
        fee = 4 * 30 + 4 * 40 + (half - 8) * 60;
    }

    cout << fee << endl;

    return 0;
}