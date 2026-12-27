class Solution {
public:
    string reorganizeString(string s) {
        unordered_map<char, int> mp;
        int n = s.size();
        priority_queue<pair<int, char>> pq;
        for(int i = 0; i < n; i++) {
            mp[s[i]]++;
        }

        for(auto p: mp) {
            if(p.second > n - p.second + 1) return "";
            pq.push({p.second, p.first});
        }

        string res = "";
        pair<int, char> replace = make_pair(0, 'A');
        while(!pq.empty()) {
            auto p = pq.top();
            res += p.second;
            p.first--;
            pq.pop();
            if(replace.first > 0) {
                pq.push(replace);
            }
            replace.first = p.first;
            replace.second = p.second;
        }

        return res;
    }
};