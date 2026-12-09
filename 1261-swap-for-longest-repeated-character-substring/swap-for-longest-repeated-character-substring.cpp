class Solution {
public:
    int maxRepOpt1(string text) {
        int n = text.size();
        vector<int> freq(26,0);
        for(auto c : text) freq[c - 'a']++;

        int ans = 0;
        for(int i = 0;i<n;){
            int j = i;
            while(j<n && text[j] == text[i]){
                j++;
            }

            int left = j  - i;
            ans = max(ans, min(left + 1,freq[text[i] - 'a']));

            if(j+1<n){
                int k = j + 1;
                while(k<n && text[k]==text[i]){
                    k++;
                }
                int right = k - (j+1);
                ans = max(ans, min(left+1+right,freq[text[i] - 'a']));
            }
            i = j;
        }
        return ans;
    }
};