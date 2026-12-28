// https://leetcode.com/problems/container-with-most-water/submissions/2226710007/?utm_source=chatgpt.com
#include<iostream>
using namespace std;

void bruteForceApproach(vector<int>&arr){
    int water=0 , maxWater =0;
    for(int i =0;i<arr.size()-1;i++){
        for(int j =i+1;j<arr.size();j++){
            water= min(arr[i],arr[j]) * (j-i);
            maxWater=max(maxWater , water);
        }
    }
    cout<<"max water : "<<maxWater;

}

void optimalApproach(vector<int>&arr){
    int left =0, right=arr.size()-1;
    int water=0 , maxWater=0;
    while(left<right){
        water =min(arr[left] , arr[right]) *(right - left);
        maxWater=max(maxWater , water);
        if(arr[left]<arr[right]){
            left++;
        }
        else{
            right--;
        }
    }
    cout<<"max water : "<<maxWater;
}

int main(){
    vector<int> Input= {1,8,6,2,5,4,8,3,7};
    bruteForceApproach(Input);
    optimalApproach(Input);
}