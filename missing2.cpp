#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
}
int main(){
    solve();
    ll n;
    cin>>n;
    ll sum  = 0;
    ll sum1 = (ll) n * (n+1)/2;
    for(int i=1;i<n;i++){
        int num;
        cin >> num;
        sum+=num;
    }
    int ans = sum1 -sum;
    cout<<ans<<"\n";


}