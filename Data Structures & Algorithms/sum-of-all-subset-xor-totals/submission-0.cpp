class Solution {
    int res;
public:
    void backtrack(int idx, int curr, vector<int>& nums, int n) {
        if(idx == n) {
            res += curr;
            return;
        }

        backtrack(idx + 1, curr ^ nums[idx], nums, n);
        backtrack(idx + 1, curr, nums, n);
    }
    int subsetXORSum(vector<int>& nums) {

        res = 0;
        backtrack(0, 0, nums, nums.size());
        return res;
    }
};