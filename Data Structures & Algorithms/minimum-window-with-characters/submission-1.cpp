class Solution {
    int getIdx(char c) {
        if(c >= 'a') {
            return c - 'a' + 26;
        }
        return c - 'A';
    }
public:
    string minWindow(string s, string t) {
        
        int n = s.size();
        int m = t.size();

        vector<int> sMap(52,0);
        vector<int> tMap(52,0);

        for(int i = 0; i < m; i++) {
            tMap[getIdx(t[i])]++;
        }
        int l = 0, r = 0;
        int res = INT_MAX;
        bool increase = false;
        int startIdx = 0;

        while(r <= n) {
            increase = false;
            for(int i = 0; i < 52; i++) {
                if(sMap[i] < tMap[i]) {
                    // expand r
                    increase = true;
                    break;
                }
            }

            if(increase) {
                if(r < n)
                sMap[getIdx(s[r])]++;
                r++;
            } else {
                if( res > r - l) {
                    startIdx = l;
                    res = r - l;
                }
                sMap[getIdx(s[l])]--;
                l++;
            }
        }

        return (res == INT_MAX)? "" : s.substr(startIdx, res);
    }
};
