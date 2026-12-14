class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> mp;
        int maxLen = 0;

        int left = 0;

        for(int right = 0; right <s.size(); right++){
            char c = s[right];

            while(mp.count(c) && mp[c] >= left){
                left = mp[c] + 1;
            }

            mp[c] = right;

            maxLen = max(maxLen, right - left + 1);
        }
        return maxLen;
    }
};
