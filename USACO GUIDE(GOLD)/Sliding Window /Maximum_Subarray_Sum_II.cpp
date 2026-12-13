#include<iostream>
#include<vector>
using vi = vector<int>; 
using namespace std ;

int main(){
    int n , a , b ;
    cin >> n >> a >> b ;
    vi nums(n) ;
    for(int i=0;i<n;i++){
        cin >> nums[i] ;
    }

    stack<int>st ;
    st.push(n-1) ;

}