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

    int n, m;
    cin >> n >> m;

    int ans = 0;
    while(n < m)
    {
        m % 2 ? m++ : m /= 2, ans++;
    }
    cout << ans + n - m << '\n';

    return 0;
}
