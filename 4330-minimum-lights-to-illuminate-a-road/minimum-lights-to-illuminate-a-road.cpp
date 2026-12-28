class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n, 0);

        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int L = max(0, i - lights[i]);
                int R = min(n - 1, i + lights[i]);

                diff[L] += 1;

                if (R + 1 < n)
                    diff[R + 1] -= 1;
            }
        }

        int cumSum = 0;
        int result = 0;
        int extraRight = -1;

        for (int i = 0; i < n; i++) {
            cumSum += diff[i];

            if (cumSum > 0 || i <= extraRight)
                continue;

            int pos = min(i + 1, n - 1);

            result++;
            extraRight = min(n - 1, pos + 1);
        }

        return result;
    }
};