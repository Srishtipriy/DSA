class Solution {
public:
    int maxEnvelopes(vector<vector<int>>& envelopes) {
        int n = envelopes.size();
        sort(envelopes.begin(), envelopes.end(),[] (auto &a, auto &b){ //lambda fun
            if(a[0] != b[0])
                return a[0] < b[0];     //If widths are diff for diff env, sort in asc order of width.
            return a[1] > b[1];         //sort heights in descending order.ASK gpt
        });
        vector<int> dp;

        for(auto &e : envelopes){
            int height = e[1];
            auto it = lower_bound(dp.begin(), dp.end(), height);

            if(it == dp.end()) {
                dp.push_back(height);
            }
            else {
                *it = height;
            }
        }
         return dp.size();
    }
};