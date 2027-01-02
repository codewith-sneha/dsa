#include<iostream>
#include<algorithm>
using namespace std;

void bruteApproach(){
    vector<int> arr = {-1, 1, 0, -3, 3};
    int n =arr.size();
    int maxProd = INT_MIN;
    for(int i =0;i<n;i++){
        int mul=1;
        for(int j =i;j<n;j++){
            mul*=arr[j];
            maxProd=max(maxProd,mul);
        }
    }
    cout<<maxProd<<'\n';
}

void bettertt(){
    vector<int> arr = {-1, 1, 0, -3, 3};
    int n =arr.size();
    int maxProd = INT_MIN;
    int mul=1;
    for(int i =0;i<n;i++){
        mul*=arr[i];
        maxProd=max(maxProd,mul);
        if(mul==0){
            mul=1;
        }
    }
    mul=1;
    for(int i =n-1;i>=0;i--){
        mul*=arr[i];
        maxProd=max(maxProd,mul);
        if(mul==0){
            mul=1;
        }
    }
    cout<<maxProd<<'\n';
}

void better(){
    vector<int> arr = {-1 , 2 ,3};
    int n = arr.size();
     int maxProd = 1;
     int minProd = 1;
     int oldMaxProd = 1;
     int oldMinProd = 1;
     int ans = INT_MIN;
 for(int i =0;i<n;i++){
        maxProd = max({arr[i],arr[i]*oldMaxProd,arr[i]*oldMinProd});
        minProd = min({arr[i],arr[i]*oldMaxProd,arr[i]*oldMinProd});
        oldMaxProd = maxProd;
        oldMinProd = minProd;
        ans = max(ans,maxProd);
}
 cout<<ans<<'\n';
}


int main(){
    better();
}