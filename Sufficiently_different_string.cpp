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
        string s;
        int n;
        cin >> s >> n;

        int sz = s.size();

        if(2 * sz - 26 > n)
        {
            cout << "NOPE" << '\n';
            continue;
        }

        vector<int> freq(26);
        for(auto ch : s)
            freq[ch - 'a']++;
            
        int same = 0;
        string ans;
        for(int i = 0; i < 26 && ans.size() < sz; i++)
        {
            if(freq[i])
            {
                if(same == n)
                    continue;
                same++;
            }
            ans += char('a' + i);
        }

        cout << ans << '\n';
    }

    return 0;
}
