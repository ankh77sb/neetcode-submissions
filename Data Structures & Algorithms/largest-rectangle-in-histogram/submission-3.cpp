class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        
        int n = heights.size();

        stack<pair<int, int>> stk;
        int maxArea = 0;
        int start;
        for(int i = 0; i < heights.size(); i++) {
            start = i;
            while(!stk.empty() && stk.top().second > heights[i]) {
                pair<int,int> p = stk.top(); stk.pop();
                maxArea = max(maxArea, p.second * (i - p.first));
                start = p.first;
            }
            stk.push({start, heights[i]});
        }
        while (!stk.empty()) {
            int index = stk.top().first;
            int height = stk.top().second;
            maxArea = max(maxArea, height * (static_cast<int>(heights.size()) - index));
            stk.pop();
        }
        return maxArea;
    }
};
