#include <bits/stdc++.h>
using namespace std;
auto speedup = []() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    return 0;
}();
void check(){
    int n;
    long long x;
    cin>>n>>x;
    vector<long long> a(n);
    for(int i=0;i<n;++i){
        cin>>a[i];
    }
    string s="";
    long long prev=0;
    for(int i=0;i<n;++i){
        long long b=LLONG_MAX;
        char op='-';
        if(a[i]>=prev){
            b=a[i];
            op='-';
        }
        if(a[i]+x>=prev && a[i]+x<b){
            b=a[i]+x;
            op='+';
        }
        if(a[i]*x>=prev && a[i]*x<b){
            b=a[i]*x;
            op='*';
        }
        if(b==LLONG_MAX){
            cout<<-1<<"
";
            return;
        }
        prev=b;
        s+=op;
    }
    cout<<s<<"
";
}
int main(){
    int t;
    cin>>t;
    while(t--){
        check();
    }
    return 0;
}