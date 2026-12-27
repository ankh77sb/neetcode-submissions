class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        vector<int> result;
        int n = digits.size();
        int carry = 1;
        for(int i = n - 1; i >= 0; i--) {
            result.push_back((digits[i] + carry)%10);
            carry = (carry + digits[i])/10;
        }

        if(carry == 1) result.push_back(1);
        reverse(result.begin(), result.end());

        return result;
    }
};
