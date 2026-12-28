class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n + 1, 0);

        // Step 1: Mark the coverage of existing bulbs
        for (int i = 0; i < n; i++) {
            int v = lights[i];

            if (v > 0) {
                int l = max(0, i - v);
                int r = min(n - 1, i + v);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        // Step 2: Prefix sum and greedy placement
        int curr = 0;
        int ans = 0;

        for (int i = 0; i < n; i++) {
            curr += diff[i];

            // If current position is not illuminated
            if (curr == 0) {
                ans++;

                // New bulb illuminates i, i+1, i+2
                curr++;
                diff[min(n, i + 3)]--;
            }
        }

        return ans;
    }
};