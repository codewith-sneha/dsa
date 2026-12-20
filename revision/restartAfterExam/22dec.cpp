#include<iostream>
#include<vector>
#include<map>
using namespace std;

void subArrayWithSumk(vector<int> arr, int k){
    map <int , int> mp;
    int sum=0,maxCount=0;
    mp[0]=-1; // Initialize with sum 0 at index -1
    for(int i =0;i<arr.size();i++){
        sum+=arr[i];
        int target = sum-k;
        if(mp.find(target)!=mp.end()){
            maxCount = max(maxCount , i-mp[target]);
        }
        if(mp.find(sum)==mp.end()){
            mp[sum]=i;
        }

    }
    cout<<maxCount<<endl;
}

void majorityElement(vector<int> arr){
    if(arr.size()==0) return;
    int element = arr[0],count=1;
    for(int i =1;i<arr.size();i++){
        if(count==0){
            element=arr[i];
            count=1;
        }
        else{
        if(arr[i]==element){
            count++;
        }
        else{
            count--;
        }
    }
        
    }
    cout<<element<<endl;
}

void rearrangeArrayWithSign(vector<int> arr){
    int pos=0, neg=1;
    vector<int> ans(arr.size());
    for(int i=0;i<arr.size();i++){
        if(arr[i]>=0){
            ans[pos]=arr[i];
            pos+=2;
        }
        else{
            ans[neg]=arr[i];
            neg+=2;
        }
    }
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
}

void leader(){
    int max=INT_MIN;
    vector<int> ans;
    vector<int> arr = {16, 17, 4, 3, 5, 2};
    for(int i =arr.size()-1;i>=0;i--){
        if(arr[i]>=max){
            ans.push_back(arr[i]);
            max=arr[i];
        }
    }
    for(int i =ans.size()-1;i>=0;i--){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
}

int main(){
    vector <int> arr=  {2,-2,1, 3, 4, -1};
    subArrayWithSumk(arr,4);
     vector <int> arr2=  {2, 2, 1, 1, 1, 2, 2};
    majorityElement(arr2);
    vector <int> a3 ={3, 1, -2, -5, 2, -4};
    rearrangeArrayWithSign(a3);
    leader();
}