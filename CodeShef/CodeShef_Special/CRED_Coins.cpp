// author: Sazzad
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int x, y;
        cin >> x >> y;
        int CRED_coin = x * y;
        cout << CRED_coin / 100 << endl;
    }

    return 0;
}