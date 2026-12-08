class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        unordered_map<long, long> prefix;
        //caculate prefix sum to reduce the TC to O(N)
        prefix[0] = nums[0];
        for(int i =1; i<n; i++){
            prefix[i] = prefix[i-1] +nums[i];
        }
        //calculating average difference
        vector<pair<int, int>> ans;
        int idx = 0;
        long long minavg = LLONG_MAX;
        for(int i =0; i<n; i++){
            long long leftAvg = prefix[i] / (i + 1);
            // Avoid division by zero on the last element
            long long rightAvg = (i == n - 1) ? 0 : (prefix[n - 1] - prefix[i]) / (n - i - 1);
            long long avg = abs(leftAvg - rightAvg);
            if (avg < minavg) {
                minavg = avg;
                idx = i;
            }

        }
        return idx;
    }
};