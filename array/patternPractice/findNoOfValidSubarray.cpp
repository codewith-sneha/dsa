#include<iostream>
#include<unordered_map>
#include<map>
using namespace std;

//presum and hashmap approach

void longestSubarraywithsumK(vector<int> arr,int k){
    if(arr.size()<0)return;
    unordered_map <int,int> mp;
    int sum=0 , maxlen=0;
    mp[0]=-1;
    for(int i =0;i<arr.size();i++){
        sum+=arr[i];
        int target = sum-k;
        if(mp.find(target)!=mp.end()){
            maxlen = max(maxlen , i-mp[target]);
        }
        if(mp.find(sum)==mp.end()){
            mp[sum]=i;
        }

    }
    cout<<" ans : "<< maxlen;
}

int main(){
    vector<int> arr = {0,0,0};
    int k =0;
    map <int , int> mp;
    mp[0]=1;
    int sum=0,count=0;
    for(int i =0;i<arr.size();i++){
        sum+=arr[i];
        int target = sum - k;
        if(mp.find(target)!=mp.end()){
            count+=mp[target];
        }
        mp[sum]++;
    }
    cout<<"no of valid subarray with sum "<<k<<" : "<<count;

    longestSubarraywithsumK(arr , k);
}