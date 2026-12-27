// https://leetcode.com/problems/4sum/submissions/2225813967/
#include<iostream>
#include<vector>
#include<set>
using namespace std;


void bruteForce(vector<int> arr , int target){
// 4 loops
// TC - O(N^4) , SC - O(N)
}

//TC -O(nlogn + n * n * m) = O(n^3) , SC-O(n)
void optimalApproach(vector<int> arr , int target){
    sort(arr.begin(),arr.end());
    int n = arr.size();
    vector <vector<int>> ans;
    if(arr.size()<4){
        return;
    }
    for(int i =0;i<n-3;i++){
        if(i>0 && arr[i]==arr[i-1]){
            continue;
        }
        for(int j =i+1;j<n-2;j++){
            if(j>i+1 && arr[j]==arr[j-1]){
                continue;
            }
            int k = j+1;
            int l = n-1;
            while(k<l){
                long long sum = 1LL * arr[i]+arr[j]+arr[k]+arr[l]; // int overflow handling
                if(sum==target){
                    ans.push_back({arr[i],arr[j],arr[k],arr[l]});
                    k++;
                    l--;
                    while(k<l && arr[k]==arr[k-1]){
                        k++;
                    }
                    while(k<l && arr[l]==arr[l+1]){
                        l--;
                    }
                }
                else if(sum<target){
                    k++;
                    while(k<l && arr[k]==arr[k-1]){
                        k++;
                    }
                }
                else{
                    l--;
                    while(k<l && arr[l]==arr[l+1]){
                        l--;
                    }
                }
            }
        }
    }
    for(auto it : ans){
        cout<<it[0]<<" "<<it[1]<<" "<<it[2]<<" "<<it[3]<<'\n';
    }
}

int main(){
    vector <int> arr ={1, 0, -1, 0, -2, 2};
    optimalApproach(arr , 0);
}