#include<bits/stdc++.h>
using namespace std;
#define ll long long int
void solve(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
}

int main(){
    string s;
    cin>>s;
    int max_rep = 0;
    int curr_rep = 1;
    for(int i =1;i<s.length();i++){
        if(s[i]==s[i-1]){
            curr_rep++;
            // max_rep = max(max_rep,curr_rep);

        }else{
            max_rep = max(max_rep,curr_rep);
            curr_rep = 1;


        }
    }
    max_rep = max(max_rep,curr_rep);
    cout<<max_rep<<"\n";

}