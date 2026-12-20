#include<iostream>
using namespace std;

vector<vector <int>> arr{{1,2,3,4},{5,6,7,8,},{4,3,2,1}};
int m = arr.size();
int n =arr[0].size();

vector <int> a2={2, 1, 5, 4, 3, 0, 0};


void printArr(vector<int> &arr){
    for(int i=0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }
    cout<<'\n';
}

void printSpiral(){
    int top=0, left=0 , right = n-1, bottom=m-1;
    vector<int> ans;
    while(top<=bottom && left<=right){
        for(int i =left;i<=right;i++){
            ans.push_back(arr[top][i]);
        }
        top++;
        for(int i =top;i<=bottom ;i++){
            ans.push_back(arr[i][right]);
        }
        right--;
        if(top<=bottom)
        {for(int i=right;i>=left;i--){
            ans.push_back(arr[bottom][i]);
        }}
        bottom--;
        if(left<=right)
        {for(int i =bottom;i>=top;i--){
            ans.push_back(arr[i][left]);
        }}
        left++;
        
    }
    printArr(ans);
}

void pascalTriangle(int rowNum){
    vector <vector<int>> ans ;
    if (rowNum <= 0) return;
     int n =1;
     ans.push_back({1});
     while(n<rowNum){
        vector<int> row ;
        row.push_back(1);
        vector<int > prev=ans[ans.size()-1];
        for(int i =0;i<prev.size()-1;i++){
            row.push_back(prev[i]+prev[i+1]);
        }
         row.push_back(1);
        ans.push_back(row);
        n++;
     }
    for(int i =0;i<ans.size();i++){
        for(int j =0;j<ans[i].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<"\n";
    }
}

void permutation(){
    int pivot ,flag=1, i , j;
    vector<int> ans;
    for( i =a2.size()-2;i>=0;i--){
        if(a2[i]<a2[i+1]){
            pivot = i;
            flag=0;
            break;
        }
    }
    if(flag == 1){
        j=a2.size()-1;
        i=0;
    while(i<j){
        swap(a2[i],a2[j]);
        i++;
        j--;
    }
        printArr(a2);
        return;
    }
    for(j=a2.size()-1;j>i;j--){
        if(a2[j]>a2[i]){
            swap(a2[i],a2[j]);
            i++;
            break;
        }
    }
    j=a2.size()-1;
    while(i<j){
        swap(a2[i],a2[j]);
        i++;
        j--;
    }
        printArr(a2);

}

int main(){
    printSpiral();
    pascalTriangle(4);
    permutation();
}