#include <bits/stdc++.h>
using namespace std;

/************************************************************
*                                                          *
*  "If talent doesn't work, believe in yourself and        *
*   do hard work. Allah will give you the best gift."      *
*                                                          *
*************************************************************/

#define ll long long
#define hea cout << "YES\n";
#define na cout << "NO\n";
#define nl cout << '\n';

int main() 
{
    ios::sync_with_stdio(0), cin.tie(0);

    // sieve(); 

    int t;
    int n, n1;
    string mn = "";
    cin >> t >> n1;

    n = n1;

    if(n == 0 && t == 1)
    {
        cout << "0 0\n";
        return 0;
    }

     if(t * 9 < n || n == 0)
    {
        cout << "-1 -1\n";
        return 0;
    }

    for(int i = t - 1; i > 0; i--)
    {
        int x = min(9, n - 1);

        mn = char(x + '0') + mn;
        n -= x;
    }

    cout << n << mn << " ";

    for(int i = 0; i < t; i++)
    {
        int x = min(9, n1);

        cout << x;
        n1 -= x;
    }

    cout << '\n';

    return 0;
}
