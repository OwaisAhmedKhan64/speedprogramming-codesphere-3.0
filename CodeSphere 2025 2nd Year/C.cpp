#include <bits/stdc++.h>
using namespace std;
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);

// We actually had to reverse the linked list but printing reverse also works fine
void solve()
{
    int n;
    cin >> n;
    vector<int> nums(n);

    for (int i = 0; i < n; i++)
    {
        cin >> nums[i];
    }

    for (int i = n - 1; i >= 0; i--)
    {
        cout << nums[i] << " ";
    }
    
    cout << "\n";
}

int main()
{
    fast_io;

    int t = 1;
    cin >> t;       // Comment this line if only one test case is asked.

    while (t > 0)
    {
        solve();
        t--;
    }

    return 0;
}