class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int a=0, b=1;
        int n = nums.size();
        if(n <= 2){
            return n;
        }
        int maxlen = 2;
        int len = 2;
        while( b+1 < n){
            if((nums[a] + nums[b]) == nums[b+1]){
                len++;
                maxlen = max(len, maxlen);
            }
            else{
                //maxlen = max(len, maxlen);
                len=2;
            }
            a++;
            b++;
        }
        return maxlen;
    }
};