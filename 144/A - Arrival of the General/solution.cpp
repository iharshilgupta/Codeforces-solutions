#include <bits/stdc++.h>
using namespace std;
auto speedup = []() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    return 0;
}();
int main() 
{
    int t;
    cin>>t;
    std::vector<int>arr(t);
    int swap=0;
    int small_idx=0;
    int big_idx=0;
    for(int i=0;i<t;++i){
        cin>>arr[i];
    }
    for(int i=0;i<t;++i){
        if(arr[i]>arr[big_idx]){
            big_idx=i;
        }
        else if(arr[i]<=arr[small_idx]){
            small_idx=i;
        }
    }
    swap+=big_idx+(t-1-small_idx);
     if(big_idx>small_idx){
        swap--;
    }
    cout<<swap<<"
";
}