// Given an array of integers nums and an integer target, return indices of the two numbers such that they add up to target.
// You may assume that each input would have exactly one solution, and you may not use the same element twice.
// You can return the answer in any order.
// Input: nums = [3,2,4], target = 6
// Output: [1,2]

#include<bits/stdc++.h>
using namespace std;

vector<int>twoSum(vector<int>&arr, int n,int target){
    map<int,int>mp;
    for(int i = 0;i < n;i++){
        int comp = target - arr[i];
        if(mp.find(comp) != mp.end()){
            return {mp[comp],i};
        }
        mp[arr[i]] = i;
    }

    return {-1,-1};
}

int main(){
    vector<int>arr = {3,2,4};
    int n = arr.size();
    int target = 6;
    vector<int>ans = twoSum(arr,n,target);
    cout<<ans[0]<<" "<<ans[1];
    return 0;
}