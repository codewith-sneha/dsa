// https://leetcode.com/problems/rotate-image/submissions/2225104528/
#include<iostream>
#include<vector>
using namespace std;

void bruteForce(vector<vector<int>> arr){
    int n=arr.size();
    int m =arr[0].size();
    vector<vector<int>> ans(n,vector<int>(m,0));
    for(int i =0;i<n;i++){
        for(int j =0;j<m;j++){
            ans[j][n-1-i]=arr[i][j];
        }
    }

    for(int i =0;i<ans.size();i++){
        for(int j =0;j<ans[i].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
}

void optimal(vector<vector<int>> arr){
      int n=arr.size();
    int m =arr[0].size();
    for(int i =0;i<n;i++){
        for(int j =i;j<m;j++){
            swap(arr[i][j],arr[j][i]);
        }
    }

    for(int i =0;i<n;i++){
        int start =0;
        int end=m-1;
        while(start<end){
            swap(arr[i][start],arr[i][end]);
            start++;
            end--;
        }
    }

    for(int i =0;i<arr.size();i++){
        for(int j =0;j<arr[i].size();j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}

int main(){
    vector<vector<int>> arr={{1,2,3},{4,5,6},{7,8,9}};
    optimal(arr);
}