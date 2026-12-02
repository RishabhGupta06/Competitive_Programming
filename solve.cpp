#include <bits/stdc++.h>
using namespace std;

// void solve()
// {
//     int x, y, k;
//     cin>>x>>y>>k;
    
//     int mx = (x +k -1)/k;
//     int my = (y+k-1)/k;

//     cout<<max(2*mx-1,2*my)<<endl;
// }

int main()
{
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    const int MAXN = 200000;
int dsum[MAXN + 1];
int pref[MAXN + 1];

// Run this ONCE inside main(), before while (t--)
for (int i = 1; i <= MAXN; i++) {
    dsum[i] = dsum[i / 10] + (i % 10);
    pref[i] = pref[i - 1] + dsum[i];
}
    while (t--)
    {
        // solve();

        int x;
        cin>>x;

        cout<<pref[x]<<endl;
    }

    return 0;
}