#include<iostream>
#include<vector>
#include<map>
using namespace std;


void subArrayWithSumk(vector<int> arr, int k){
   map<int, int> mp;
   mp[0]=-1;
   int sum=0,maxSum=0;
   for(int i=0;i<arr.size();i++){
    sum+=arr[i];
    int target = sum-k;
    if(mp.find(target)!=mp.end()){
        maxSum= max(maxSum, i-mp[target]);
    }
    if(mp.find(sum)==mp.end()){
        mp[sum]=i;
    }
   }
   cout<<maxSum<<endl;
}
void majorityElement(vector<int> arr)
{int element=arr[0],count=1;
for(int i =1;i<arr.size();i++)
{
if(count==0){
    element=arr[i];
    count=1;
}
else if(arr[i]==element){
    count++;
}
else{
    count--;
}
cout<<element<<endl;
}
}

string frequencySort(string s){
    map<char,int> mp;
    for(int i =0;i<s.length();i++){
        mp[s[i]]+=1;
    }
    vector<pair<char, int>> v(mp.begin(), mp.end());
    sort(v.begin(), v.end() , [](pair<char,int> a, pair<char,int> b){
        return a.second>b.second;
    });
    string ans="";
    for(auto it:v){
    for(int i =0;i<it.second;i++){
        ans+=it.first;
    }    
    }
    return ans;
}

int main(){
    vector<int> arr={1,2,3,4,5};
    int k=9;
    subArrayWithSumk(arr,k);
    cout<<frequencySort("tree")<<endl;
    return 0;

}