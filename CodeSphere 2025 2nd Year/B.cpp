#include <bits/stdc++.h>
using namespace std;
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);

void solve()
{
    int a;
    int b;
    cin >> a >> b;

    if ((a == 1 && b == 2) || (a == 2 && b == 1))
    {
        cout << 3;
    }
    else if ((a == 2 && b == 3) || (a == 3 && b == 2))
    {
        cout << 1;
    }
    else if ((a == 1 && b == 3) || (a == 3 && b == 1))
    {
        cout << 2;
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