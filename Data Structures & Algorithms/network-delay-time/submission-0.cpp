class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<int> visit(n+1, INT_MAX);
        priority_queue<pair<int, int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
        vector<vector<pair<int,int>>> adj(n+1);
        for(int i = 0; i < times.size(); i++) {
            adj[times[i][0]].push_back(make_pair(times[i][1], times[i][2]));
        }

        pq.push(make_pair(0, k));
        visit[k] = 0;

        while(!pq.empty()) {
            auto [dist, node] = pq.top();
            pq.pop();
            //cout<<dist<<" "<<node<<endl;
            if(node != k && dist > visit[node]) continue;

            for(auto child: adj[node]) {
                ////cout<<child.first<<"- "<<child.second<<endl;
                if(visit[child.first] > dist + child.second) {
                    visit[child.first] = dist + child.second;
                    pq.push({dist + child.second, child.first});
                }
            }
        }
        int maxi = 0;
        for(int i = 1; i <= n; i++) {
            if(visit[i] == INT_MAX) return -1;
            maxi = max(maxi, visit[i]);
        }

        return maxi;
    }
};
