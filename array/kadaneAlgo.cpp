// Input: {-2, 1, -3, 4, -1, 2, 1, -5, 4}
// Output: 6
//return max sum of subarray
// https://leetcode.com/problems/maximum-subarray/description/

#include<iostream>
using namespace std;

void printArray(vector<int> arr){
    for(auto it : arr){
        cout<<it<<" ";
    }
    cout<<'\n';
}

// TC - O(N) , SC=O(1)
int main(){
    vector<int> arr={-2, 1, -3, 4, -1, 2, 1, -5, 4};
    printArray(arr);
    int sum=0,maxSum=INT_MIN;
    for(int i =0;i<arr.size();i++){
        sum+=arr[i];
        maxSum=max(maxSum,sum);
        if(sum<0){
            sum=0;
        }
    }
    cout<<"ans : "<<maxSum<<"\n";
}