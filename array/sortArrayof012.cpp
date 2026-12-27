#include<iostream>
using namespace std;

// bruteForce Approach using any kind of sorting - TC-O(nlogn)

void printArray(vector<int> arr){
    for(auto it : arr){
        cout<<it<<" ";
    }
    cout<<'\n';
}

void betterApproach(vector<int> &arr){
    int oneCount =0,zeroCount=0,twoCount =0;
    for(int i =0;i<arr.size();i++){
        if(arr[i]==0){
            zeroCount++;
        }
        else if(arr[i]==1){
            oneCount++;
        }
        else{
            twoCount++;
        }
    } 
    int i=0;
    int  j =0;
    while (j<zeroCount)
    {
        arr[i]=0;
        i++;
        j++;
    }
    j=0;
    while(j<oneCount){
        arr[i]=1;
        j++;
        i++;
    }
    j=0;
    while(j<twoCount){
        arr[i]=2;
        i++;
        j++;
    }
    
}

// TC-O(N) , SC-O(1)
void optimalApproach(vector<int> &arr){
    int n = arr.size();
    int low=0,mid=0,high=n-1;
    while(mid<=high){
        if(arr[mid]==0){
            swap(arr[mid],arr[low]);
                mid++;
                low++;
        }
        else if(arr[mid]==1){
            mid++;
        }
        else{
            swap(arr[mid],arr[high]);
            high--;
        }
    }
}

int main(){
    vector<int> arr = {2, 0, 2, 1, 1, 0 , 0 , 0 , 1};
    printArray(arr);
    // betterApproach(arr);
    optimalApproach(arr);
    printArray(arr);

}