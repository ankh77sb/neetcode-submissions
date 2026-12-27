class Solution {
public:
    vector<int> getOrder(vector<vector<int>>& tasks) {
        vector<vector<int>> sortedTasks;
        int n = tasks.size();

        for(int i = 0; i < tasks.size(); i++) {
            sortedTasks.push_back({tasks[i][0], tasks[i][1], i});
        }
        sort(sortedTasks.begin(), sortedTasks.end());

        priority_queue<pair<int,int>, 
                    vector<pair<int,int>>, 
                    greater<pair<int, int>>> minHeap;

        vector<int> res;
        long long t = 0;
        int i = 0;

        while (i < n || !minHeap.empty()) {

            if (minHeap.empty()) {
                t = max(t, (long long)sortedTasks[i][0]);
            }

            while (i < n && sortedTasks[i][0] <= t) {
                minHeap.push({
                    sortedTasks[i][1],
                    sortedTasks[i][2]
                });
                i++;
            }

            auto [duration, idx] = minHeap.top();
            minHeap.pop();

            res.push_back(idx);
            t += duration;
        }

        return res;
    }
};