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
        int n, x, y;
        cin >> n >> x >> y;

        x--;
        y--;

        vector<ll> ar(n);
        vector<int> br(n);

        for(int i = 0; i < n; i++)
        {
            cin >> ar[i];
        }

        for(int i = 0; i < n; i++)
        {
            cin >> br[i];
        }

        ll ans = ar[x] * ar[y];

        int l = min(br[x], br[y]);
        int r = max(br[x], br[y]);

        for(int i = 0; i < n; i++)
        {
            if(br[i] > l && br[i] < r)
            {
                ans += (ar[x] + ar[y]) * ar[i];
            }
        }

        cout << ans << '\n';
    }

    return 0;
}
