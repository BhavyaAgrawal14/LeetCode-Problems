class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.length();
        int m = t.length();
        
        if (n > m) 
        {
            return false;
        }

        vector<int>v1(n, m);
        int idx = 0;
        for (int i = 0; i < n; i++) 
        {
            while (idx < m && t[idx] != s[i]) 
            {
               idx++;
            }
            if (idx < m) 
            {
                v1[i] = idx;
                idx++;
            } else 
            {
                break;
            }
        }

        if (v1[n - 1] < m) 
        {
            return true;
        }

        vector<int> v2(n, -1);
        idx = m - 1;
        for (int i = n - 1; i >= 0; i--) {
            while (idx >= 0 && t[idx] != s[i]) 
            {
                idx--;
            }
            if (idx >= 0) 
            {
                v2[i] = idx;
                idx--;
            } else 
            {
                break;
            }
        }


        for (int i = 0; i < n; i++) 
        {
            int lb = (i == 0) ? -1 : v1[i - 1];
            int rb = (i == n - 1) ? m : v2[i + 1];

            if ((rb - lb) >= 2 && lb != m && rb != -1) 
            {
                return true;
            }
        }

        return false;
    }
};