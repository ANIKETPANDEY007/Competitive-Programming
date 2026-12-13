#include<iostream>
#include<vector>

using namespace std ;

int main(){
    int n , k ;
    cin >> n >> k ;
    vector<vector<int>>game(n+1) ;

    for(int i=1;i<=n;i++){
        int a , b , s_a , s_b ;
        game[i].push_back(a) ;
        game[i].push_back(b) ;
        game[i].push_back(s_a) ;
        game[i].push_back(s_b) ;
    }
}