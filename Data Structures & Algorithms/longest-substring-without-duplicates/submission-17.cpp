class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        if(s.size() == 0)
            return 0;

        int l = 0, r = 1;
        int result = 1;
        set<char> chars{s[l]};

        while(r < s.size()) {
            if (chars.find(s[r]) == chars.end()) {
                chars.insert(s[r]);
                if (result < chars.size())
                    result = chars.size();
            } else {
                int duplicate = s[r];
                while(chars.find(duplicate) != chars.end()){
                    chars.erase(s[l]);
                    l++;
                }
                chars.insert(s[r]);
            }
            r++;
        }
        return result;
    }
};
