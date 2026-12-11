#include <bits/stdc++.h>
using namespace std;
auto speedup = []() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    return 0;
}();
void check(){
    int n;
    cin>>n;
    std::vector<int> arr(n);
    int mini=INT_MAX;
    for(int i=0;i<n;++i){
        int a;
        cin>>a;
        if(a%3!=2){
            mini=min(mini,a);
        }
    }
    if(mini==INT_MAX){
        cout<<-1<<"
";
    }
    else cout<<mini<<"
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