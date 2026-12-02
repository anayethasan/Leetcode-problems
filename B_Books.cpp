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

    ll n, t;
    cin >> n >> t;
    vector<int> ar(n);
    for(int i = 0; i < n; i++)
    {
        cin >> ar[i];
    }

    ll l = 0, r = 0;
    ll ans = 0, sum = 0;
    while(r < n)
    {
        sum += ar[r];
        while(sum > t)
        {
            sum -= ar[l];
            l++;
        }
        ans = max(ans, (r - l + 1));
        r++;
    }
    cout << ans << '\n';

    return 0;
}
