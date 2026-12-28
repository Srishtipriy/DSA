class Solution {
public:
    int maxDistinct(string s) {
        int count=0;
        unordered_map<int,int> mp;
        for(auto c : s){
            int alpha = c - 'a';
            if(mp[alpha] == 0){
                mp[alpha]=1;
                count++;
            }
        }
        return count;
    }
};