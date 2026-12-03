#include <bits/stdc++.h>
using namespace std;

void solve()
{

    string s;
    cin>>s;
    int cut =0;
    bool flag = false;
    for(int i =1;i<s.size();i++){
        if(s[i] != s[i-1]) cut++;
        if(s[i-1] == '0' && s[i] == '1') flag = true;
    }
    if(flag == false) cout<<cut+1<<endl;
    else cout<<cut<<endl;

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