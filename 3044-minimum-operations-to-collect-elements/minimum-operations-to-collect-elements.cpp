class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
    long cnt = 0, num = 0, binary = (1L << k) - 1;

    for(int i = size(nums) - 1;i >= 0; --i) {
        ++cnt;
        if(nums[i] >= 1 && nums[i] <= k) 
            num |= (1L << (nums[i] - 1));
        if(num == binary)
            break;
    }
    return (int)cnt;
    }
};