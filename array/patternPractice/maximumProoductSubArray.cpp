#include<iostream>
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
     int maxProd = INT_MIN;
     int minProd = INT_MAX;
     int mul=1;
     for(int i =0;i<n;i++){
        if(mul==0){
            mul=arr[i];
        }else{
            mul*=arr[i];
        }
        maxProd=max(maxProd,mul);
        minProd=min(minProd,mul);
        maxProd= max(maxProd , arr[i]);
        minProd= min(minProd , arr[i]);

    }
cout<<maxProd<<'\n';
     }


int main(){
    better();
}