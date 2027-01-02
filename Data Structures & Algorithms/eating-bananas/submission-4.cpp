class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        long long high = 0;
        for(int p: piles) {
            high = max(high, (long long) p);
        }

        long long low = 1;
        long long res = high;

        while(low<=high) {
            long long mid = low + (high - low)/2;
            long long hours = 0;
            for(int i = 0; i < piles.size(); i++) {
                hours += ceil((double) piles[i]/mid);
            }

            if(hours > h) {
                low = mid + 1;
            } else {
                high = mid - 1;
                res = min(mid, res);
            }
        }

        return (int) res;
    }
};
