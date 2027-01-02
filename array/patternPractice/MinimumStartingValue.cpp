#include<iostream>
using namespace std;

void bruteApproach(){
    //TC- O(n^2) , SC-O(1)
    //nested loop 
    // startigng with start =1 and will check if the sum of all elements is greater than 1 or not
    //if sum is less than 1 then we will increment the starting value and check again
}

// TC - O(n) , SC-O(1)
void optimal(vector<int>&arr){
    int start =1 ;
    int sum =1 , n= arr.size();
    for(int i =0;i<n;i++){
        sum+=arr[i];
        if(sum<1){
            int extra = 1-sum;
            start+=extra;
            sum+=extra;
        }
    }
    cout<<start<<endl;
}

int main(){
    vector<int> arr = {-3,2,-3,4,2};
    optimal(arr);
}