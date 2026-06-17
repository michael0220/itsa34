#include <iostream>
#include <string>
using namespace std;

int main()
{
    string s;
    cin >> s;

    if (s == "dog")
        cout << "狗";
    else if (s == "狗")
        cout << "dog";
    else if (s == "cat")
        cout << "貓";
    else if (s == "貓")
        cout << "cat";
    else if (s == "duck")
        cout << "鴨";
    else if (s == "鴨")
        cout << "duck";
    else if (s == "cow")
        cout << "牛";
    else if (s == "牛")
        cout << "cow";
    else if (s == "fox")
        cout << "狐";
    else if (s == "狐")
        cout << "fox";

    return 0;
}