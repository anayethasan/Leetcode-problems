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

class Interval {
    public:
    ll r, l;
    int idx;
};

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

        vector<Interval> ar(n);
        for(int i = 0; i < n; i++)
        {
            cin >> ar[i].l >> ar[i].r;
            ar[i].idx = i;
        }

        sort(ar.begin(), ar.end(), [](Interval x, Interval y){
            if(x.l != y.l) return x.l < y.l;
            return x.r < y.r;
        });

        vector<int> ans(n);
        ll mxR = -1, lstClr = -1;

        for(int i = 0; i < n; i++)
        {
            int id = ar[i].idx;

            if(ar[i].l > mxR)
            {
                ans[id] = 0;
                mxR = ar[i].r;
                lstClr = 0;
            }
            else
            {
                ans[id] = 1 - lstClr;
                if(ar[i].r > mxR)
                {
                    mxR = ar[i].r;
                    lstClr = ans[id];
                }
            }
        }

        for(int i = 0; i < n; i++)
        {
            cout << ans[i];
        }
        cout << '\n';
    }

    return 0;
}
