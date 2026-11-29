#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int x, y, k;
    cin>>x>>y>>k;
    
    int mx = (x +k -1)/k;
    int my = (y+k-1)/k;

    cout<<max(2*mx-1,2*my)<<endl;
}

int main()
{
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }

    return 0;
}