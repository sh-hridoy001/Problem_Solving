// author: Sazzad
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        double x, y;
        cin >> x >> y;
        if ((x * 50) / 100 <= y)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
    return 0;
}