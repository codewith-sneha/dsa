// https://leetcode.com/problems/3sum/submissions/2225795443/
#include<iostream>
#include<vector>
#include<set>
#include<map>
using namespace std;

// TC - O(n^3) , SC - O(1)
void bruteForceApproach(vector<int> arr){
    set<vector<int>> st;
    for(int i =0;i<arr.size();i++){
        for(int j =i+1;j<arr.size();j++){
            for(int k =j+1;k<arr.size();k++){
                if(arr[i]+arr[j]+arr[k]==0){
                    vector<int> temp={arr[i],arr[j],arr[k]};
                    sort(temp.begin(),temp.end());
                    st.insert(temp);
                    
                }
            }

        }
    }
    for(auto it:st){
        cout<<it[0]<<" "<<it[1]<<" "<<it[2]<<endl;
    }
}

//TC O(n^2 LOG n) , SC O(n)
void betterApproach(vector<int> arr){
   set<vector<int>> ans;
    for(int i =0;i<arr.size();i++){
 set<int> st;
        for(int j =i+1;j<arr.size();j++){
            int sum = -(arr[i]+arr[j]);
            if(st.find(sum)!=st.end()){  //log n
                vector<int> temp={arr[i],arr[j],sum};
                sort(temp.begin(),temp.end());
                ans.insert(temp);
            }
            st.insert(arr[j]);
        }
    }
    vector<vector<int>> res(ans.begin(),ans.end());
    for(auto it:res){
        cout<<it[0]<<" "<<it[1]<<" "<<it[2]<<endl;
    }
}

// TC - O(n^2) , SC O(1)
void optimalApproach(vector<int> arr){
    if(arr.size() < 3) return;
    sort(arr.begin(),arr.end());
    vector<vector<int>> ans;
    int j ,k;
    for(int i =0;i<arr.size()-2;i++){
        if(i>0 && arr[i]==arr[i-1]){
            continue;
        }
        j=i+1;
        k=arr.size()-1;
        while(j<k){
            int sum =arr[i]+arr[j]+arr[k];
            if(sum==0){
                ans.push_back({arr[i],arr[j],arr[k]});
                j++;
                k--;
                while(j<k && arr[k]==arr[k+1]){
                    k--;
                }
                while(j<k && arr[j]==arr[j-1]){
                    j++;
                }
            }
            else if(sum<0){
                j++;
                while(j<k && arr[j]==arr[j-1]){
                    j++;
                }
            }
            else{
                k--;
                while(j<k && arr[k]==arr[k+1]){
                    k--;
                }
            }
        }
    }
    for(auto it:ans){
        cout<<it[0]<<" "<<it[1]<<" "<<it[2]<<endl;
    }
}


int main(){
   vector<int> arr={-1, 0, 1, 2, -1, -4};
   optimalApproach(arr);
}