// https://leetcode.com/problems/set-matrix-zeroes/submissions/2225105889/
#include<iostream>
#include<vector>
using namespace std;

void printArr(vector<vector<int>> arr){
    for(int i =0;i<arr.size();i++){
        for(int j =0;j<arr[i].size();j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}

// time complexity: O(nm+k(n+m)). k is no of zeroes , space complexity: O(n*n)
void bruteForce(vector<vector<int>> &arr ){
    if (arr.empty() || arr[0].empty()) return;
    int n=arr.size();
    int m =arr[0].size();
    vector<vector<int>> mark;
    for(int i =0;i<n;i++){
        for(int j =0;j<m;j++){
            if(arr[i][j]==0){
                mark.push_back({i,j});  //O(n*n)
            }
        }
    }
    for(int i =0;i<mark.size();i++){ // O(n*n)
        int row=mark[i][0];
        int col=mark[i][1];
        int j=0;
         while(j<m){
            arr[row][j]=0;  //O(m)
            j++;
         }
         j=0;
         while(j<n){
            arr[j][col]=0;  //O(n)
            j++;
         }
    }

}

// TC -O(n*m) , SC - O(n+m)
void betterApproach(vector<vector<int>> &arr){
    if (arr.empty() || arr[0].empty()) return;
    int n=arr.size();
    int m =arr[0].size();
    vector<int> row(n,1);
    vector<int> col(m,1);
    for(int i =0;i<n;i++){
        for(int j =0;j<m;j++){
            if(arr[i][j]==0){
                row[i]=0;
                col[j]=0;
            }
        }
    }
    for(int i =0;i<n;i++){
        for(int j =0;j<m;j++){
            if(row[i]==0 || col[j]==0){
                arr[i][j]=0;
            }
        }
    }
}

// TC-O(N*M) , SC-O(1)
void optimal (vector<vector<int>> &arr){
    if (arr.empty() || arr[0].empty()) return;
    int n=arr.size();
    int m =arr[0].size();
    bool rowFlag=false;
    bool colFlag=false;
    for(int i =0;i<n;i++){
        if(arr[i][0]==0){
            colFlag=true;
            break;
        }
    }
    for(int i =0;i<m;i++){
        if(arr[0][i]==0){
            rowFlag=true;
            break;
        }
    }
    for(int i =1;i<n;i++){
        for(int j =1;j<m;j++){
            if(arr[i][j]==0){
                arr[i][0]=0;
                arr[0][j]=0;
            }
        }
    }
    for(int i =1;i<n;i++){
        for(int j =1;j<m;j++){
            if(arr[i][0]==0 || arr [0][j]==0){
                arr[i][j]=0;
            }
        }
    }
    if(rowFlag){
        for(int i =0;i<m;i++){
            arr[0][i]=0;
        }
    }
    if(colFlag){
        for(int i=0;i<n;i++){
            arr[i][0]=0;
        }
    }
}

int main(){
    vector<vector<int>> arr={{1,2,3},{4,0,6},{7,8,9}};
    // printArr(arr);
    // bruteForce(arr);
    // printArr(arr);
    printArr(arr);
    betterApproach(arr);
    printArr(arr);
}