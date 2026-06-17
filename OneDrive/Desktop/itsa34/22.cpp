#include <iostream>
using namespace std;

int main()
{
    int m;
    cin >> m;

    double t = m / (1.0 - 30 * 2.54 / 100.0);

    cout << (int)t;
    if (t > (int)t)
        cout << 1;
    cout << endl;

    return 0;
}