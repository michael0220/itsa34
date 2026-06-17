#include <iostream>
using namespace std;

int main()
{
    int n, x;
    cin >> n;

    int maxNum = -101;

    for (int i = 0; i < n; i++)
    {
        cin >> x;
        if (x > maxNum)
            maxNum = x;
    }

    cout << maxNum << endl;

    return 0;
}