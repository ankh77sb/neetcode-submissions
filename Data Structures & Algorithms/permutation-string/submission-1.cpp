class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int m = s1.size();
        int n = s2.size();

        if(m>n) return false;

        vector<int> mp1(26,0);
        vector<int> mp2(26,0);

        for(int i = 0; i < s1.size(); i++) 
            mp1[s1[i]-'a']++;

        int l = 0, r = 0;
        while(r<n) {
            while(r - l + 1 <= m) {
                mp2[s2[r]-'a']++;
                r++;
            }
            int matches =0;
            for(int i = 0; i < 26; i++) {
                if(mp1[i] == mp2[i]) {
                    matches++;
                }
            }
            if(matches == 26) return true;
            mp2[s2[l]-'a']--;
            l++;
        }

        return false;
    }
};
