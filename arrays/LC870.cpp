#include<bits/stdc++.h>
using namespace std;
vector<int>solve(vector<int>& n1, vector<int>&n2, int num1, int num2){
    vector<int>ans(n2);
    sort(n1.begin(), n2.end());
    vector<int>idx(num2);
    iota(idx.begin(), idx.end(), 0);
    sort(idx.begin(), idx.end(), [&](int a, int b){
        return n2[a] < n2[b];
    });
    int left = 0;
    int right = num2-1;
    for(int i=num2-1;i>=0;i--){
        int index = idx[i];
        int target = n2[index];
        if(n1[right] > target){
            ans[index] = n1[right];
            right--;
        }else{
            ans[index] = n1[left];
            left++;
        }
    }
    return ans;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n1, n2;
    cin>>n1>>n2;
    vector<int>nums1(n1);
    vector<int>nums2(n2);
    for(int i=0;i<n1;i++){
        cin>>nums1[i];
    }
    for(int i=0;i,n2;i++){
        cin>>nums2[i];
    }
    vector<int>ans = solve(nums1, nums2, n1, n2);
    for(int x : ans){
        cout<<x<<" ";
    }
    return 0;
}