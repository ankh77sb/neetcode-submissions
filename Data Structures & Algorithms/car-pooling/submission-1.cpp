class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        int n = trips.size();
        sort(trips.begin(), trips.end(), 
        [](const vector<int>& a, const vector<int>& b) {
            if (a[1] != b[1]) {
                return a[1] < b[1];
            }
            return a[2] < b[2];
        });
        vector<long long> position(1001,0);

        for(int i = 0; i < n; i++) {
            position[trips[i][1]] += trips[i][0];
            position[trips[i][2]] -= trips[i][0];
        }

        for(int i = 0; i <= 1000; i++) {
            if(i!=0)
            position[i] += position[i-1];
            if(position[i] > capacity) return false;
        }

        return true;
    }
};