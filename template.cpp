#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define ff first
#define ss second
#define fr(N)for(ll i=0;i<N;i++)
#define pb push_back
#define vl vector <ll>
#define vll vector <vl>
#define all(a) a.begin(),a.end()
using namespace std;

ll gcd(ll a, ll b){return b==0?a:gcd(b,a%b);}
ll lcm(ll a,ll b){return (a*b)/gcd(a,b);}
ll srt(ll a ,ll v){return a>v;}
ll max(ll a,ll b){return (a>b)?a:b;} 
ll min(ll a,ll b){return (a<b)?a:b;}

ll binpow(ll b,ll e,ll mod=8e18){
    ll r=1;b%=mod;
    while(e>0){
        if (e%2 == 1)r=(r*b)%mod;
        b=(b*b)%mod;e/=2;
    }return r;
}
void sol(){
    
}
int main(){
  ios_base::sync_with_stdio(false);cin.tie(NULL);
  ll t;cin>>t;
  fr(t)sol();
}
