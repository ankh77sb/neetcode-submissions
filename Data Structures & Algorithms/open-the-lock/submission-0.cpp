class Solution {
    
public:
    int openLock(vector<string>& deadends, string target) {
        
        if(target == "0000") return 0;

        unordered_set<string> visit(deadends.begin(), deadends.end());
        if(visit.count("0000")) return -1;

        queue<string> q;
        q.push("0000");
        visit.insert("0000");
        int steps = 0;

        while(!q.empty()) {
            steps++;
            for(int i = q.size(); i > 0; i--) {
                string lock = q.front(); q.pop();
                for(int j = 0; j < 4; j++) {
                    for(int move : {-1, 1}) {
                        string next = lock;
                        next[j] = (next[j] - '0' + move + 10) % 10 + '0';
                        if(visit.count(next)) continue;
                        if(next == target) return steps;
                        q.push(next);
                        visit.insert(next);
                    }
                }
            }
        }

        return -1;
    }
};