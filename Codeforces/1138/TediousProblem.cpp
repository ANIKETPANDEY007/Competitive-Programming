#include<iostream>
#include<vector>
#include<climits>
#include<string>
#define ll long long

using namespace std ;

int main(){
    int t ; cin >> t ;

    while(t--){
        ll n , x ;
        cin >> n >> x ;
        
        vector<ll>a(n+1) ;

        for(int i=1;i<=n ;i++){
            cin >> a[i] ;
        }

        ll prev = 0 ;
        string ans ;
        bool ok = true ;

        for(int i=1;i<=n;i++){

            ll best = LLONG_MAX ;
            char ch = '?' ;

            if(a[i]>=prev && a[i] < best){
                best = a[i] ;
                ch = '-' ;
            }
            if(a[i]+x >= prev && a[i]+x < best){
                best = a[i] + x ;
                ch = '+' ;
            }
            if(a[i]*x >= prev && a[i]*x < best){
                best = a[i] * x ;
                ch = '*' ;
            }
            
            if(ch=='?'){
                ok = false ;
                break ;
            }

            ans.push_back(ch) ;
            prev = best ;
        }

        if(!ok){
            cout << -1 << '\n' ;
        }else{
            cout << ans << '\n' ;
        }
    }
}