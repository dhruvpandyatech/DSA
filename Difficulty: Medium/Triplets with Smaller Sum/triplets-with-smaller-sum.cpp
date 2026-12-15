class Solution {
  public:
    int countTriplets(int target, vector<int>& arr) {
        // code here
        sort(arr.begin(),arr.end());
        int n = arr.size();
        int cnt = 0;
        for(int i = 0;i<n-2;i++){
            int num1 = arr[i];
            int j = i+1;
            int k = n-1;
            
            while(j<k){
                int num2 = arr[j];
                int num3 = arr[k];
                int sum = num1+num2+num3;
                if(sum < target){
                    cnt += (k-j);
                    j++;
                }
                else k--;
        }
    }
    return cnt;
    }
};