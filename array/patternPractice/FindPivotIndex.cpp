#include<iostream>
#include<unordered_map>
#include<vector>
using namespace std;

// Time Complexity : O(n) , Space Complexity : O(1)
int optimalApproach(vector<int> &arr){
    int rsum =0;
    for(int i=0;i<arr.size();i++){
        rsum+=arr[i];
    }
    int lsum=0;
    for(int i =0;i<arr.size();i++){
        rsum-=arr[i];
        if(lsum==rsum){
            return i;
        }
        lsum+=arr[i];
    }
    return -1;
}

// Time Complexity : O(n) , Space Complexity : O(n)
int firstApproach(vector<int>arr){
    unordered_map<int,int>leftSum;
    unordered_map<int,int> rightSum;
    int n = arr.size();
    leftSum[-1]=0;
    rightSum[n]=0;
    int i =0,j=n-1 , lsum=0 , rsum=0;
    while(i<n && j>=0){
        lsum+=arr[i];
        rsum+=arr[j];
        leftSum[i]=lsum;
        rightSum[j]=rsum;
        i++;
        j--;
    }
    for(int i =0;i<n;i++){
        if(leftSum[i-1]==rightSum[i+1]){
            return i;
        }
    }
    return -1;
}

int main(){
    vector<int> arr = {1, 7, 3, 6, 5, 6};
    cout << firstApproach(arr) << endl;
    cout << optimalApproach(arr) << endl;
    return 0;
}