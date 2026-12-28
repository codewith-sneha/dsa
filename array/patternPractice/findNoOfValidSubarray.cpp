#include<iostream>
#include<map>
using namespace std;

//presum and hashmap approach

int main(){
    vector<int> arr = {0,0,0};
    int k =0;
    int sum =0 , count=0;
    map<int ,int> mp;
    mp[0]=1;
    for(int i =0;i<arr.size();i++){
        sum+=arr[i];
        int target=sum-k;
        cout<<"target "<<target<<'\n';
            count+=mp[target];
            mp[sum]++;
    }
    cout<<"no of valid subarray with sum "<<k<<" : "<<count;

}