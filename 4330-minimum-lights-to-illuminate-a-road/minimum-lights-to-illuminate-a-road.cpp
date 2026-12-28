

class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        // Mark existing bulb ranges using difference array
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        int ans = 0;
        int active = 0;
        int coveredUntil = -1;

        for (int i = 0; i < n; i++) {
            active += diff[i];

            // Already covered by an existing or additional bulb
            if (active > 0 || i <= coveredUntil)
                continue;

            // Place additional bulb at i+1
            int pos = min(i + 1, n - 1);

            ans++;
            coveredUntil = pos + 1;
        }

        return ans;
    }
};
