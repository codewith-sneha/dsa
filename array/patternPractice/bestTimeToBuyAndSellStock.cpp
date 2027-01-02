#include<iostream>
using namespace std;


//TC- O(n^2) , SC-O(1)
void bruteForceApproach(vector<int> arr){
    int mx =0;
    int n = arr.size();
    for(int i =0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            int profit = arr[j] - arr[i];
            mx = max(mx,profit);
        }
    }
    cout<<mx<<endl;
}

//TC- O(n) , SC-O(1)
void optimalApproach(vector<int> arr){
    int n = arr.size();
    int mx=arr[n-1];
    int profit=0;
    for(int i=n-2;i>=0;i--){
        profit = max(profit , mx-arr[i]);
        mx= max(mx,arr[i]);
    }
    cout<<profit<<endl;
}

int main(){
 vector<int> arr = {7,1,5,3,6,4};
    bruteForceApproach(arr);
    optimalApproach(arr);
}