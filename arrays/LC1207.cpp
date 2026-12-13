#include<bits/stdc++.h>
using namespace std;

bool solve(int n, vector<int>&nums){
    unordered_map<int, int>mp;
    for(int x : nums){
        mp[x]++;
    }
    unordered_set<int>st;
    for(auto& [value, count] : mp){
        if(st.count(count)){
            return false;
        }
        st.insert(count);
    }
    return true;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    vector<int>nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    if(solve(n, nums)){
        cout<<"True";
    }else{
        cout<<"False";
    }
    return 0;
}