class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        
        int n = heights.size();
        vector<int> lse(n, -1);
        vector<int> rse(n, n);

        vector<int> st;
        // 1 (1)
        for(int i = 0; i < n; i++) {
            while(!st.empty() && heights[st.back()] >= heights[i]) {
                st.pop_back();
            }
            lse[i] = (st.empty()? -1: st.back());
            st.push_back(i);
        }

        st.clear();

        for(int i = n-1; i >= 0; i--) {
            while(!st.empty() && heights[st.back()] >= heights[i]) {
                st.pop_back();
            }
            rse[i] = (st.empty()? n: st.back());
            st.push_back(i);
        }
        int res = 0;
        for(int  i = 0; i < n; i++) {
            res = max(res, (rse[i] - lse[i] - 1) * heights[i]);
        }

        return res;
    }
};
