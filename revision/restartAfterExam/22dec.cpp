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

void permutation(vector<int>&arr){
    if(arr.size()<=1){
        return;
    }
    int i ,j;
    for(i =arr.size()-2;i>=0;i--){
        if(arr[i]<arr[i+1]){
            break;
        }
    }
    
    if(i<0){
        i=0;
    }
    else{
        for( j=arr.size()-1;j>i;j--){
        if(arr[j]>arr[i]){
            swap(arr[i],arr[j]);
            break;
        }
    }
        i=i+1; 
    }
 
    j=arr.size()-1;
    while(i<j){
        swap(arr[i],arr[j]);
        i++;
        j--;
    }
    cout<<"Next permutation is : ";
    for(int i =0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

void spiralPrint(vector<vector<int>> arr){
    if (arr.empty() || arr[0].empty()) return;
    int left=0 , right=arr[0].size()-1;
    int top=0 , bottom=arr.size()-1;
    vector<int> ans;
    while(left<=right && top<=bottom){
        for(int i =left;i<=right;i++){
            ans.push_back(arr[top][i]);
        }
        top++;
        if(top<=bottom){
            for(int i =top;i<=bottom;i++){
                ans.push_back(arr[i][right]);
            }
            right--;
        }
        if(top<=bottom){
            for(int i =right;i>=left;i--){
                ans.push_back(arr[bottom][i]);
            }
            bottom--;
        }
        if(left<=right){
            for(int i =bottom;i>=top;i--){
                ans.push_back(arr[i][left]);
            }
            left++;
        }
    }
    for(int i =0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
}

void pascalTriangle(int n){
    vector<vector<int>> ans;
    ans.push_back({1});
    for(int i =1;i<n;i++){
        vector<int>row;
        vector<int> prevRow=ans[i-1];
        row.push_back(1);
        for(int j =1;j<prevRow.size();j++){
            row.push_back(prevRow[j-1]+prevRow[j]);
        }
        row.push_back(1);
        ans.push_back(row);
    }
    for(int i =0;i<ans.size();i++){
        for(int j =0;j<ans[i].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
}

void pascalTriangleNcr(int n){
    vector<vector<int>> ans;
    int current;
    for(int i =1;i<=n;i++){
        vector<int> row;
        current=1;
        row.push_back(1);
        for(int j =1;j<i;j++){
            current = current * (i - j) / j;
            row.push_back(current);}

        
            ans.push_back(row);
    }
    for(int i =0;i<ans.size();i++){
        for(int j =0;j<ans[i].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
}

void romanToInteger(string s){
   unordered_map<char, int> mp = {
    {'I', 1},
    {'V', 5},
    {'X', 10},
    {'L', 50},
    {'C', 100},
    {'D', 500},
    {'M', 1000}
};
int total=0;
for(int i=0;i<s.length();i++){
    if(i<s.length()-1 && mp[s[i]]<mp[s[i+1]]){
        total-=mp[s[i]];
    }
    else{
        total+=mp[s[i]];
    }
}
cout<<"ans : "<<total<<'\n';
   
}

void strToInt(string s){
    long long result= 0;
    int sign=1;
    int i =0;
    while(i<s.length() && s[i]==' '){
        i++;
    }
    if(i<s.length() && (s[i]=='+' || s[i]=='-')){
        sign =(s[i]=='-')?-1:1;
        i++;
    }
    while(i<s.length() && isdigit(s[i])){
        if((s[i]-'0')>=0 && (s[i]-'0')<=9){
        long long digit = s[i]-'0';
        if(result>INT_MAX/10 || (result==INT_MAX/10 && digit > (sign == -1 ? 8 : 7))){
            cout<<(sign==1?INT_MAX:INT_MIN)<<endl;
            return;
        }
        result=result*10+digit;
        i++;
    }
    else{
        cout<<"invalid string"<<endl;
        return;
    }
    }
    cout<<sign*result<<endl;
}

void isIsomorphic(string s, string t){
    if(s.length()!=t.length()){
        cout<<"Not Isomorphic"<<endl;
        return;
    }
    unordered_map<char , char>mp1 , mp2;
    for(int i=0;i<s.length();i++){
        if(mp1.find(s[i])==mp1.end() && mp2.find(t[i])==mp2.end()){
            mp1[s[i]]=t[i];
            mp2[t[i]]=s[i];
        }
        else{
            if(mp1[s[i]]!=t[i] || mp2[t[i]]!=s[i]){
                cout<<"Not Isomorphic"<<endl;
                return;
            }
        }
    }
    cout<<"Isomorphic"<<endl;
}

void anagram(string s, string t){
    if(s.length()!=t.length()){
        cout<<"Not Anagram"<<endl;
        return;
    }
    unordered_map<char,int> mp;
    for(int i=0;i<s.length();i++){
        mp[s[i]]++;
        mp[t[i]]--;
    }
    for(auto it:mp){
        if(it.second!=0){
            cout<<"Not Anagram"<<endl;
            return;
        }
    }
    cout<<"Anagram"<<endl;
}

int main(){
    vector<int> arr={1,5,3,4,6};
    int k=9;
    subArrayWithSumk(arr,k);
    cout<<frequencySort("tree")<<endl;
    permutation(arr);
    spiralPrint({{1,2,3},{4,5,6},{7,8,9}});
    pascalTriangle(5);
    pascalTriangleNcr(5);
    romanToInteger("MCMXCIV");
    strToInt("   -42");
    strToInt("4193 with words");
    strToInt("42abc");
    strToInt("  -2147483648");
    isIsomorphic("egg","add");
    isIsomorphic("foo","bar");
    anagram("listen","silent");
    anagram("evil","vile");
    return 0;

}