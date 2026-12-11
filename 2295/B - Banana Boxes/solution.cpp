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
    vector<int> arr(n+1);
    for(int i=1;i<=n;++i){
        int x;
        cin>>x;
        arr[x]=i;
    }
    long long distance=0;
    int current=1;
    for(int i=n;i>=1;--i){
        distance+=abs(current-arr[i]);
        current=arr[i];
    }
    cout<<distance<<"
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