
class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;
        stack<int> st;

        // Contribution as maximum
        for (int i = 0; i <= n; i++) {
            while (!st.empty() &&
                   (i == n || nums[st.top()] < nums[i])) {
                int j = st.top();
                st.pop();

                int left = st.empty() ? j + 1 : j - st.top();
                int right = i - j;

                ans += 1LL * nums[j] * left * right;
            }

            st.push(i);
        }

        while (!st.empty()) st.pop();

        // Contribution as minimum
        for (int i = 0; i <= n; i++) {
            while (!st.empty() &&
                   (i == n || nums[st.top()] > nums[i])) {
                int j = st.top();
                st.pop();

                int left = st.empty() ? j + 1 : j - st.top();
                int right = i - j;

                ans -= 1LL * nums[j] * left * right;
            }

            st.push(i);
        }

        return ans;
    }
};
