#include <bits/stdc++.h>
using namespace std;
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);

int getType(char c)
{
    switch (c)
    {
        case '[':
        case ']':
        {
            return 1;
        }
        case '{':
        case '}':
        {
            return 2;
        }
        case '(':
        case ')':
        {
            return 3;
        }
        default:
        {
            return 0;
        }
    }
}

bool isOpening(char c)
{
    switch (c)
    {
        case '(':
        case '{':
        case '[':
        {
            return true;
        }
        case ')':
        case '}':
        case ']':
        {
            return false;
        }
        default:
        {
            return false;
        }
    }
}
void solve()
{
    string s;
    cin >> s;
    
    stack<char> stack;

    for (char c : s)
    {
        if (isOpening(c))
        {
            stack.push(c);
        }
        else
        {
            if (stack.empty())
            {
                cout << "NO\n";
                return;
            }
            if (getType(stack.top()) == getType(c))
            {
                stack.pop();
            }
            else
            {
                cout << "NO\n";
                return;
            }
        }
    }
    if (stack.empty())
    {
        cout << "YES\n";    
    }
    else
    {
        cout << "NO\n";
    }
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