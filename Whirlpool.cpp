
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
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while (t--)
    {
        ll n, a, b;
        cin >> n >> a >> b;

        vector<ll> x(n), y(n), val(n);

        for (int i = 0; i < n; i++)
            cin >> x[i];

        for (int i = 0; i < n; i++)
            cin >> y[i];

        for (int i = 0; i < n; i++)
            cin >> val[i];

        ll total = 0;

        for (int i = 0; i < n; i++)
            total += val[i];

        // Identity transformation
        if (a == 1 && b == 0)
        {
            cout << total << '\n';
            continue;
        }

        // All treasures move to the center
        if (a == 0 && b == 0)
        {
            cout << total << '\n';
            continue;
        }

        ll A = 1 - a;
        ll B = b;

        map<pair<ll, ll>, ll> centerScore;

        for (int i = 0; i < n; i++)
        {
            ll qx = a * x[i] - b * y[i];
            ll qy = b * x[i] + a * y[i];

            for (int j = 0; j < n; j++)
            {
                ll dx = x[j] - qx;
                ll dy = y[j] - qy;

                ll X = dx * A - dy * B;
                ll Y = dx * B + dy * A;

                centerScore[{X, Y}] += val[i];
            }
        }

        ll ans = 0;

        for (auto it = centerScore.begin();
             it != centerScore.end(); it++)
        {
            ans = max(ans, it->second);
        }

        cout << ans << '\n';
    }

    return 0;
}
