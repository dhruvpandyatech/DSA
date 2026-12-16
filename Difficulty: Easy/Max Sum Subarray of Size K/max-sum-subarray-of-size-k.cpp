class Solution {
  public:
    int maxSubarraySum(vector<int>& arr, int k) {
        // code here
        int n = arr.size();
        int maxSum = 0;
        int i = 0;
        int j = k-1;
        int sum = 0;
        for(int i = 0;i<=j;i++)sum+=arr[i];
        while(j<n){
            maxSum = max(maxSum,sum);
            sum-=arr[i];
            i++;j++;
            sum+=arr[j];
        }
        return ;
    }
};