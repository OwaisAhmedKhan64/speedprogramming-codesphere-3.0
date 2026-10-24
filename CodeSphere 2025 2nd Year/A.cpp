#include <bits/stdc++.h>
using namespace std;
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);

void solve()
{
    int n;
    cin >> n;

    if (n % 2 == 1)
    {
        cout << "NO";
    }
    else
    {
        if (n == 2)
        {
            cout << "NO";
        }
        else
        {
            cout << "YES";
        }
    }
}

int main()
{
    fast_io;

    int t = 1;
    // cin >> t;       // Comment this line if only one test case is asked.

    while (t > 0)
    {
        solve();
        t--;
    }

    return 0;
}