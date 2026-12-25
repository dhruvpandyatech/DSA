class Solution {
public:
    int reverseNum(int n){
        int revNum = 0;
        while(n){
            int rem = n%10;
            revNum = revNum*10 + rem;
            n /= 10;
        }
        return revNum;
    }
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> st;
        for(int x:nums)st.insert(x);
        for(int x:nums){
            if(st.find(reverseNum(x)) == st.end())return x;
            // cout<<reverseNum(x)<<" ";
        }
        return -1;
    }
};