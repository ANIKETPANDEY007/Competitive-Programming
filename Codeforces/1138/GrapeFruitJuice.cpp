#include<iostream>
#include<vector>
#include<algorithm>

#define ll long long

using namespace std ;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t ; cin >> t ;

    while (t--)
    {
       int n , k , p ;
       cin >> n >> k >> p ;
       vector<int>rating(n+1) ;

       vector<ll> total(n+1) ;
       total[0] = 0 ;

       for(int i=1 ; i <= n ;i++){
            cin >> rating[i] ;
       }
       sort(rating.begin()+1,rating.end()) ;

       for(int i=1;i<=n;i++){
        total[i] = total[i-1] + rating[i] ; 
       }
       ll sum = total[n] ;
       
       int x = n/k ; 

       for(int g=1 ; g<=x ;g++){
            sum = max(sum , total[n] - total[g*k] + 1LL*g*p) ;
       }  

       cout << sum << '\n' ;

    }
    
}