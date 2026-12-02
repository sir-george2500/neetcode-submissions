class Solution {
public:
    bool isValid(string s) {
        stack<char> sk;
        unordered_map<char, char> mp = {
            {')','('}, {']','['}, {'}','{'}
        };

        for(auto c : s) {
            if(mp.count(c)){
                if(sk.empty() || sk.top() != mp.at(c)){
                    return false;
                }
                sk.pop();
            }else{
                sk.push(c);
            }
        }

        return sk.empty();
    }
};
