#include <bits/stdc++.h>
using namespace std;

void solve()
{

    int t;
    cin>>t;
    vector<long long> arr(t),pre(t+1,0);

    for(int i =0;i<t;i++) {cin>>arr[i];
        pre[i+1] = arr[i] +pre[i];
    }

    string s;
    cin>>s;
    long long sum =0;
    long long
     l =0, r = t-1;

    while(l<r){
        if(s[l] =='L' && s[r] == 'R' ){
            sum += pre[r+1] - pre[l];
            l++;
            r--;
        }
        else{
        if(s[l] != 'L') l++;
        if(s[r] != 'R') r--;

        }

    }
    // for(int i =0;i<t;i++) cout<<pre[i]<<" ";
    // cout<<endl;
    cout<<sum<<endl;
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