class Solution {
public:
    int minLights(vector<int>& lights) {
         int n = lights.size();

        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        vector<int> v(n, 0);
        int cur = 0;

        for (int i = 0; i < n; i++) {
            cur += diff[i];
            v[i] = (cur > 0);
        }

        vector<int> a= lights;

        int ans = 0;

        for (int i = 0; i < n; ) {
            if (v[i]) {
                i++;
                continue;
            }

            ans++;

            int cov = i + 2;

            while (i < n && !v[i] && i <= cov) {
                i++;
            }
        }

        return ans;
    }
};