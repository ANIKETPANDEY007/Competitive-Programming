#include<iostream>
#include<vector>
#define ll long long 

using namespace std ;

int main(){
    int t ; cin >> t ;
    while(t-->0){
        int n ; cin >> n ;
        vector<int>banana(n+1) ;

        for(int i=1 ; i<=n ; i++) {
            cin >> banana[i] ;
        }

        vector<int>rank(n+1) ;

        for(int i=1;i<=n;i++){
            rank[banana[i]] = i ; 
        }
        ll count = 0 ;
        for(int i=n ; i>=1 ; i--){
            if(i==n) count += (rank[i] - 1) ;
            else{
                count += abs(rank[i+1] - rank[i]) ;
            }
        }

        cout << count << '\n' ;
    }
}