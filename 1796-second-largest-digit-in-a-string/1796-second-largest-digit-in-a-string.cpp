class Solution {
public:
    int secondHighest(string s) {
        vector<int>v;
        unordered_set<int>st;

        for(int i = 0; i < s.size(); i++)
        {
            if(s[i] >= '0' && s[i] <= '9')
            {
                v.push_back(s[i] - '0');
                st.insert(s[i] - '0');
            }
        }

        sort(v.begin(), v.end());

        if(st.size() < 2)
        {
            return -1;
        }

        v.erase(unique(v.begin(), v.end()), v.end());

        return v[v.size()-2];
    }
};