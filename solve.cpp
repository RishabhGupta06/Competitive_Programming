#include <bits/stdc++.h>
using namespace std;

void solve()
{

    int n;
    cin>>n;

    vector<int> arr(n);

    for(int i =0;i<n;i++) cin>>arr[i];

    sort(arr.begin(),arr.end());

    int mine = INT_MAX;

    int idx = 0;
    for(int i =1;i<n;i++){
        if(mine != min(mine,arr[i] -arr[i-1])) idx = i;
        mine = min(mine,arr[i] -arr[i-1]);
    }
    vector<int> ans(n);
    int j =1;
    ans[0] = arr[idx-1];
    for(int i = idx+1;i<n;i++){
        ans[j] = arr[i];
        j++;
    }
    for(int i = 0;i<idx-1;i++){
        ans[j] = arr[i];
        j++;
    }
    ans[n-1] = arr[idx];

    for(int i =0;i<n;i++) cout<<ans[i]<<" ";
    cout<<endl;

}

int main()
{
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while (t--)
    {
        solve();
    }

    return 0;
}