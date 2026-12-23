class Solution {
public:
    void fn(int ind,vector<int>&arr,vector<vector<int>>&ans,vector<int>&nums,int n){
        if(ind>=n){
            ans.push_back(arr);
            return;
        }
        arr.push_back(nums[ind]);
        fn(ind+1,arr,ans,nums,n);
        arr.pop_back();
        fn(ind+1,arr,ans,nums,n);
        return;
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        int n = nums.size();
        int ind = 0;
        vector<int> arr;
        fn(ind,arr,ans,nums,n);
        return ans;
    }
};