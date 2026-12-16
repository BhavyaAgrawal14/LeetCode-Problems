
class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        vector<int> left(n, 1), right(n, 1);

        // Longest non-decreasing subarray ending at i
        for (int i = 1; i < n; i++) {
            if (nums[i] >= nums[i - 1]) {
                left[i] = left[i - 1] + 1;
            }
        }

        // Longest non-decreasing subarray starting at i
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] <= nums[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }

        int ans = 1;

        // Without replacement
        for (int i = 0; i < n; i++) {
            ans = max(ans, left[i]);
        }

        // Try replacing each element
        for (int i = 0; i < n; i++) {

            // Extend from left
            if (i > 0) {
                ans = max(ans, left[i - 1] + 1);
            }

            // Extend from right
            if (i < n - 1) {
                ans = max(ans, right[i + 1] + 1);
            }

            // Connect both sides
            if (i > 0 && i < n - 1 &&
                nums[i - 1] <= nums[i + 1]) {

                ans = max(ans,
                    left[i - 1] + 1 + right[i + 1]);
            }
        }

        return ans;
    }
};
