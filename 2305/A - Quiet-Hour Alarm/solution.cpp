#include <bits/stdc++.h>
using namespace std;
auto speedup = []() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    return 0;
}();
void check(){
    int a,d,l,r,k;
    cin>>a>>d>>l>>r>>k;
    int ans=a;
    for(int i=1;i<=k;++i){
        if(ans>=l && ans<=r){
            ans=r+1;
        }
        if(i<k){
            ans+=d;
        }
    }
    cout<<ans<<"
";
}
int main()
{
    int t;
    cin>>t;
    while(t--){
        check();
    }
    return 0;
}