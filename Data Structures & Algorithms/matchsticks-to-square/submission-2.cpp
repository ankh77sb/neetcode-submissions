class Solution {
public:
    bool backtrack(vector<int>&matchsticks, int n,int i, int a1, int a2, int a3, int a4, int tar) {
        if(i == n && a1 != 0 && a1 == a2 && a2 == a3 && a3 == a4) return true;
        if(i == n) return false;
        if(a1 > tar || a2 > tar || a3 > tar || a4 > tar) return false;

        return backtrack(matchsticks, n, i + 1, a1 + matchsticks[i], a2, a3, a4, tar) ||
                backtrack(matchsticks, n, i + 1, a1, a2 + matchsticks[i], a3, a4, tar) ||
                backtrack(matchsticks, n, i + 1, a1, a2, a3 + matchsticks[i], a4, tar) ||
                backtrack(matchsticks, n, i + 1, a1, a2, a3, a4 + matchsticks[i], tar);
    }
    bool makesquare(vector<int>& matchsticks) {

        int sum = 0;
        for(auto m: matchsticks) {
            sum += m;
        }

        if(sum<=0
         || sum%4 != 0) return false;
        sort(matchsticks.begin(), matchsticks.end(),std::greater<>());
        return backtrack(matchsticks, matchsticks.size(), 0, 0, 0, 0, 0, sum/4);
    }
};