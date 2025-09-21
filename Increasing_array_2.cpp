#include<bits/stdc++.h>
using namespace std;
#define ll  long long
void solve(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
}
int main(){
    solve();
    ll n;
    cin>>n;
    vector<ll>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    ll moves = 0;
    ll prev = arr[0];

    for(int i=0;i<n;i++){
        if(arr[i]<prev){
            moves += (prev -arr[i]);
        }else{
            prev = arr[i];
        }
    }
    cout<<moves<<"\n";

}