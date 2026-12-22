class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);
        for (char ch : s) {
            freq[ch - 'a']++;
        }

        // Sirf non-zero frequencies ko alag nikal lo
        vector<int> counts;
        for (int f : freq) {
            if (f > 0) {
                counts.push_back(f);
            }
        }

        int distinct = counts.size();
        if (distinct <= k) {
            return 0;
        }

        
        sort(counts.begin(), counts.end());

        int ops = 0;
        for (int f : counts) {
            ops += f;
            distinct--;
            if (distinct <= k) {
                return ops;
            }
        }

        return ops;
    }
};