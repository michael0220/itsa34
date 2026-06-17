#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int x, y;
    for (int i = 0; i < n; i++)
    {
        cin >> x >> y;
        int s = x + y;
        cout << s * s << endl;
    }

    return 0;
}