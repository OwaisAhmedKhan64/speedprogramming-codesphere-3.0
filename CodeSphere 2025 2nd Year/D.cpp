#include <bits/stdc++.h>
using namespace std;
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);

void solve()
{
    int n;
    cin >> n;
    
    if (n % 4 == 0 || n % 7 == 0 || n % 47 == 0 || n % 74 == 0 || n % 447 == 0 || n % 474 == 0 || n % 747 == 0 || n % 774 == 0 || n % 744 == 0 || n % 477 == 0)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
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