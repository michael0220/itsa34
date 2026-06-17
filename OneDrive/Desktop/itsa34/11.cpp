#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int n;
    cin >> n;

    double w;
    for (int i = 0; i < n; i++)
    {
        cin >> w;
        cout << fixed << setprecision(1) << w * w << endl;
    }

    return 0;
}