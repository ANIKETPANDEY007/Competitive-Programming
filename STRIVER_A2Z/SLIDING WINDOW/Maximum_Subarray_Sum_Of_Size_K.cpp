#include<iostream>

using namespace std ;

// Brute Force . 
// int main(){
//     int n , k;
//     cout << "Enter the size of the array : \n" ;
//     cin >> n ;
//     cout << "Enter the value of k :\n" ;
//     cin >> k ;
//     cout << "Enter the array \n" ;
//     int arr[n] ;
//     for(int i=0;i<n;i++){
//         cin >> arr[i] ;
//     }

//     int maxSum = 0 ;

//     for(int i=0;i<=n-k;i++){
//         int sum = 0;
//         for(int j=i;j<i+k;j++){
//             sum += arr[j] ;
//         }
//         maxSum = max(sum,maxSum) ;
//     }

//     cout << maxSum << "\n" << "Time Complexity : O(N*K)" ;
//     return 0 ;
// }

// Using Sliding Window . 

// Basically what are we trying to think is , in each window of size given k have k-1 comman parts with the next window . So , we  can store the sum of the previous window and the if we subtract the element which is not present in this window and we add the element that is present in this window then it will give the same out as of the brute force . 

// The formula we will use to get the sum will be -> sum = sum + arr[i] - arr[i-k] ;

int main(){
    int n , k;
    cout << "Enter the size of the array : \n" ;
    cin >> n ;
    cout << "Enter the value of k :\n" ;
    cin >> k ;
    cout << "Enter the array \n" ;
    int arr[n] ;
    for(int i=0;i<n;i++){
        cin >> arr[i] ;
    }
    int sum = 0 ;

    for(int i=0;i<n;i++){
        if(i<k) sum += arr[i] ;
        else{
            sum = sum - arr[i-k] + arr[i] ;
        }
    }
    cout << sum << '\n' << "Time Complexity : O(N)" ;
}