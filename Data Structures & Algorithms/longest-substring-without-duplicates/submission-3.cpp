class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int res = 0;
        int l = 0;
        int r = 0;

        unordered_set<char> charSet;

        while(r < s.size()) {
            while(charSet.find(s[r]) != charSet.end()) {
                // we have to shrink from left until it is not there
                charSet.erase(s[l]);
                l++;
            }
            charSet.insert(s[r]);
            r++;
            res = max(res, (int) charSet.size());
        }

        return res;
    }
};
