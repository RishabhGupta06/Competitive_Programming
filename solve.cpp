#include <bits/stdc++.h>
using namespace std;

void solve()
{

    string s,t;
    cin>>s>>t;
    int ts = t.size();
    int ss =0;
    for(int i =0;i<s.size();i++){
        if(ss<ts && (t[ss] == s[i]  || s[i] == '?')  ){
            s[i] = t[ss];
            ss++;
        }
    }
    if(ss != ts) cout<<"No"<<endl;
    else {
        cout<<"Yes"<<endl;
        for(int i =0;i<s.size();i++){
        if(s[i] == '?'){
            s[i] = 'a';
        }
        
    }
    cout<<s<<endl;
    }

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