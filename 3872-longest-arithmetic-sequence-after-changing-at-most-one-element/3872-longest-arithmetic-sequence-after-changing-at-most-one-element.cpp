class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        
        if (n <= 2) return n;
        
        vector<int> diff(n - 1);
        for (int i = 0; i < n - 1; ++i) 
        {
            diff[i] = nums[i+1] - nums[i];
        }
        
        int m = diff.size();
        
        vector<int> left_len(m, 1);
        for (int i = 1; i < m; ++i) 
        {
            if (diff[i] == diff[i-1]) 
            {
                left_len[i] = left_len[i-1] + 1;
            }
        }
        
        vector<int> right_len(m, 1);
        for (int i = m - 2; i >= 0; --i) 
        {
            if (diff[i] == diff[i+1]) 
            {
                right_len[i] = right_len[i+1] + 1;
            }
        }
        
        int ans = 2;
        
        for (int i = 0; i < m; ++i) 
        {
            if (left_len[i] == m) 
            {
                ans = max(ans, m + 1); 
            } else 
            {
                ans = max(ans, left_len[i] + 2); 
            }
        }
        
        for (int i = 0; i < m - 1; ++i) 
        {
            if ((diff[i] + diff[i+1]) % 2 == 0) 
            {
                int d = (diff[i] + diff[i+1]) / 2;
                
                int len1 = 0;
                if (i > 0 && diff[i-1] == d) 
                {
                    len1 = left_len[i-1];
                }
                
                int len2 = 0;
                if (i + 2 < m && diff[i+2] == d) 
                {
                    len2 = right_len[i+2];
                }
                
                ans = max(ans, len1 + len2 + 3);
            }
        }
        
        return ans;
    }
};