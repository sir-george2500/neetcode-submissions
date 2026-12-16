class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.size() > s2.size()) return false;

        vector<int>s1Fre(26,0);
        vector<int>windowFre(26,0);

        for(int i = 0; i< s1.size(); i++){
            s1Fre[s1[i]-'a']++;
            windowFre[s2[i]-'a']++;
        }

        if(s1Fre == windowFre) return true;

        // slide the window over s2
        for(int i = s1.size(); i<s2.size(); i++){
            windowFre[s2[i] - 'a']++;
            windowFre[s2[i - s1.size()] - 'a' ]--;
            if(s1Fre == windowFre) return true;
        }
        return false;
    }
};
