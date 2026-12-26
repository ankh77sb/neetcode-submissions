class Solution {
    int res;
public:
    int subsetXORSum(vector<int>& nums) {

        res = 0;
        for(int& num: nums) {
            res |= num;
        }
        return res << (nums.size() - 1);
    }
};