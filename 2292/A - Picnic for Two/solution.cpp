#include <bits/stdc++.h>
using namespace std;
auto speedup = []() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    return 0;
}();
void check(){
    int l,a,b;
    cin>>l>>a>>b;
    int fir=gcd(l,a);
    int sec=gcd(l,b);
    cout<<l/lcm(fir,sec)<<"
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