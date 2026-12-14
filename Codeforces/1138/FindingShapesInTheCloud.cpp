#include<iostream>
#include<string>

using namespace std ;

int main(){
    ios::sync_with_stdio(false) ;
    cin.tie(nullptr);
    int t ; cin >> t ;

    while(t--){
        int n ;
        cin >> n ;
        string s ; 
        cin >> s ;

        if(n%2 != 0){
            cout << "NO\n" ;
            continue ;
        } 
        
        bool sZero = true , sOne = true ; 
        // We are checking is the string is alternating if yes , One will always be true else both will be false . 

        for(int i=0;i<n;i++){
            char first = (i%2==0 ? '0' : '1') ;
            char second = (i%2==0 ? '1' : '0') ;

            if(s[i] != first) sZero = false ;
            if(s[i] != second) sOne = false ;
        }

        cout << (sZero || sOne  ? "NO" : "YES") << '\n' ;  
    }
}