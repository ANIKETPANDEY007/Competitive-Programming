#include<iostream>
#include<vector>
using namespace std ;

int main(){
    int t ; cin >> t ;
    while(t--){
        int l , a , b ;
        cin >> l >> a >> b ;

        vector<bool>visA(l,false),visB(l,false) ;

        int j = 0 ;

        while(!visA[j]){
            visA[j] = true ;
            j += a ;
            j %= l ;
        }
        j=0 ;
        while(!visB[j]){
            visB[j] = true ;
            j += b ;
            j %= l ;
        }
        int count = 0 ; 
        for(int i=0 ; i<l ; i++){
            if(visA[i] && visB[i]) count++ ;
        }

        cout << count << '\n' ; 

    }
}