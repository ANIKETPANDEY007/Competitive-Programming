#include<iostream>
#include<vector>

using namespace std ;

int main(){
    int t ; cin >> t ;

    while(t--){
        int n ; cin >> n ;
        vector<int>lock(n) ;

        for(int i=0;i<n;i++){
            cin >> lock[i] ;
        }
        int minmWhite = 16 ;
        for(int i=0 ; i<n ; i++){
            if((lock[i]-2)%3 != 0){
                minmWhite = min(minmWhite , lock[i]) ;
            }
        }
        if(minmWhite != 16)
            cout << minmWhite << '\n' ;
        else 
            cout << -1 << '\n' ;
        
    }

}

