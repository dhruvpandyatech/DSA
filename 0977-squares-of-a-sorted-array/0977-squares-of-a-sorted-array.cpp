class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n = nums.size();

        int j = 0;
        while( j< n && nums[j]<=0)j++;
        reverse(nums.begin(),nums.begin() + j);

        for(int i = 0;i<n;i++){
            nums[i]*=nums[i];
        }
        
       
        int i = 0;
        int m = j;
        // return nums;
        vector<int> ans;
        // cout<<"pehle i or j"<<endl;
        // cout<<i<<" "<<j<<endl;
        while(i<m && j<n){
            if(nums[i]<nums[j]){ans.push_back(nums[i]);i++;}
            else{ ans.push_back(nums[j]);j++;}
        }

        // for(int x:nums)cout<<x<<" ";
        // cout<<endl;
        // cout<<i<<" "<< j;
        // cout<<endl;
        // for(int x:ans)cout<<x<<" ";
        
        while(i<m){ans.push_back(nums[i]);i++;}
        while(j<n){ans.push_back(nums[j]);j++;}
        return ans;
    }
};