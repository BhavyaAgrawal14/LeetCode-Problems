
class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> f(26, 0);

        for(char c : s) {
            f[c - 'a']++;
        }

        vector<int> v;

        for(int x : f) {
            if(x > 0) v.push_back(x);
        }

        sort(v.begin(), v.end());

        int ans = 0;
        int rem = v.size() - k;

        for(int i = 0; i < rem; i++) {
            ans += v[i];
        }

        return ans;
    }
};
