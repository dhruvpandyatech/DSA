class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        int closest = INT_MAX;
        int ansSum;
        int n = nums.size();
        for(int i = 0;i<n;i++){
            if(i>0 && nums[i]==nums[i-1])continue;
            int num1 = nums[i];
            int j = i+1;
            int k = n-1;
            while(j<k){
                int num2 = nums[j];
                int num3 = nums[k];
                int sum = num1+num2+num3;
                if(sum == target){
                    return sum;
                }
                else if(sum<target){
                    if(closest > abs(sum-target)){
                        ansSum = sum;
                    }
                    closest = min(closest,abs(sum-target));
                    j++;
                }
                else{
                    if(closest>abs(sum-target)){
                        ansSum = sum;
                    }
                    closest = min(closest,abs(sum-target));
                    k--;
                }
            }
        }
        return ansSum;
    }
};