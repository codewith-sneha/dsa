#include<iostream>
#include<unordered_map>>
using namespace std;


// TC -O(N*N) SC - O(1)
void bruteApproach(){
    vector<int> arr = {-1, 1, 0, -3, 3};
    int n =arr.size();
    for(int i =0;i<n;i++){
        int mul=1;
        for(int j =0;j<n;j++){
            if(i==j){
                continue;
            }
            mul*=arr[j];
        }
        arr[i]=mul;
    }
}

// TC -O(N) , SC - O(N) EXCLUDINF OR INCLUDING ANS ARRAY 
void better(){
    vector<int> arr = {-1, 1, 0, -3, 3};
    int n =arr.size();
    unordered_map <int,int> leftMul;
    unordered_map <int,int> rightMul;
    leftMul[-1]=1;
    rightMul[n]=1;
    int i =0,j=n-1 , lmul=1 , rmul=1;
    while(i<n && j>=0){
        lmul *=arr[i];
        rmul*=arr[j];
        leftMul[i]=lmul;
        rightMul[j]=rmul;
        i++;
        j--; 
    }
for(i =0;i<n;i++){
    arr[i] = leftMul[i-1]* rightMul[i+1];
    cout<<arr[i]<<" ";
}
cout<<'\n';
}

// TC -O(N) , SC - O(1) EXCLUDINF ANS ARRAY 
void optimal(){
    vector<int> arr = {-1, 1, 0, -3, 3};
    int n =arr.size();
    vector<int> ans(n);
int i =0,j=n-1 , lmul=1 , rmul=1;
for(i=0;i<n;i++){
    ans[i]=lmul;
    lmul*=arr[i];
}
for(i=n-1;i>=0;i--){
    ans[i]*=rmul;
    rmul*=arr[i];
}
for(i =0;i<n;i++){
cout<<ans[i]<<" ";
}
cout<<'\n';
}

int main(){
better();
optimal();
}