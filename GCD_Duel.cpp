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
    cin >> t;
    while (t--) 
    {
        int n, k;
        cin >> n >> k;

        vector<int> ar(n);

        for(int i = 0; i < n; i++)
        {
            cin >> ar[i];
        }

        int cnt = 0, pos = 0;

        for(int i = 0; i < n; i++)
        {
            if(ar[i] == 1)
                continue;

            int ok = 1;
            ll l = 1;

            for(int j = 0; j < n; j++)
            {
                if(i == j)
                    continue;

                if(__gcd(ar[i], ar[j]) != 1)
                    ok = false;

                ll g = __gcd(l, (ll)ar[j]);

                if(l <= k)
                {
                    l = (l / g) * ar[j];

                    if(l > k)
                        l = k + 1;
                }
            }

            if(ok)
            {
                cnt++;
                if(l <= k)
                    pos = true;
            }
        }

        if(pos && cnt % 2 == 1)
            cout << "Alice" << '\n';
        else
            cout << "Bob" << '\n';
    }

    return 0;
}
