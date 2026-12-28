#include<iostream>
#include<set>
#include<unordered_set>
using namespace std;

void bruteForceApproach(vector<int> &arr){
    if(arr.size()==0){
        cout<<0;
        return;
    }
    sort(arr.begin(),arr.end());
    int count=1 , maxCount=1;
    for(int i = 1;i<arr.size();i++){
        if(arr[i]==arr[i-1]+1){
            count++;
        }
        else if(arr[i]!=arr[i-1]){
            count=1;
        }
        maxCount=max(maxCount, count);
    }
    cout<<"max count : "<<maxCount<<'\n';
}

void optimal(vector<int> arr){
    unordered_set <int> st(arr.begin(),arr.end());
    int start=0,count=0 , maxCount=0;
    for(auto it :st){
        if(st.find(it-1)==st.end()){
            start=it;
            count=0;
             while(st.find(start)!=st.end()){
            start+=1;
            count++;
        }
        maxCount=max(maxCount,count);
        }
       
    }
 cout<<"max count : "<<maxCount<<'\n';

}

int main(){
    vector<int> arr = {1, 2, 2, 3, 7, 4};
    bruteForceApproach(arr);
    optimal(arr);
}