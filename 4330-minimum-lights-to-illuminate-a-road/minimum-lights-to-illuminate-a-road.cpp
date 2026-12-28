class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n, 0);
        for (int i = 0; i < n; i++) {
            if (lights[i] != 0) {
                int v = lights[i];
                int l = max(0, i - v);
                int r = min(n - 1, i + v);
                diff[l] += 1;
                if (r + 1 < n) {
                    diff[r + 1] -= 1;
                }
            }
        }
        int csum = 0;
        int cnt = 0;
        for (int i = 0; i < n; i++) {
            csum += diff[i];
            if (csum == 0) {
                cnt++;
                csum += 1;
                int R = min(n - 1, i + 2);
                if (R + 1 < n) {
                    diff[R + 1] -= 1;
                }
            }
            
        }
        return cnt;
    }
};