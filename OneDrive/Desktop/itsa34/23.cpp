#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int m;
    cin >> m;

    double cost;

    if (m <= 800)
    {
        cost = m * 0.9;
    }
    else if (m < 1500)
    {
        cost = m * 0.9 * 0.9;
    }
    else
    {
        cost = m * 0.9 * 0.79;
    }

    cout << fixed << setprecision(1) << cost << endl;

    return 0;
}