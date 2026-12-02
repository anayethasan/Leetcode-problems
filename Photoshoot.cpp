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
        int n;
        cin >> n;

        vector<int> ar(n + 2), res(n + 2);

        for (int i = 1; i <= n; i++) 
        {
            cin >> ar[i];
        }

        bool flag = true;

        auto ok = [&](int l, int r, int x) 
        {
            int p = ar[l], q = ar[r];

            if ((p == 0 || p == x) && (q == 0 || q == x + 1)) 
            {
                res[l] = x;
                res[r] = x + 1;
            } 
            else if ((p == 0 || p == x + 1) && (q == 0 || q == x)) 
            {
                res[l] = x + 1;
                res[r] = x;
            } 
            else 
            {
                flag = false;
            }
        };

        if (n % 2 == 1) 
        {
            int cnt = (n + 1) / 2;

            if (ar[cnt] != 0 && ar[cnt] != 1) 
            {
                flag = false;
            }

            res[cnt] = 1;

            for (int j = 1; flag && cnt - j >= 1; j++) 
            {
                ok(cnt - j, cnt + j, 2 * j);
            }
        } 
        else 
        {
            int m = n / 2;

            for (int j = 0; flag && m - j >= 1; j++) 
            {
                ok(m - j, m + 1 + j, 2 * j + 1);
            }
        }

        if (!flag) 
            cout << -1 << '\n';
        else 
        {
            for (int i = 1; i <= n; i++) 
            {
                cout << res[i] << (i == n ? '\n' : ' ');
            }
        }
    }

    return 0;
}
