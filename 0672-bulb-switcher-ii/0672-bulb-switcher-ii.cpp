
class Solution {
public:
    int flipLights(int n, int presses) {
        set<string> st;

        for(int mask = 0; mask < 16; mask++) {
            int cnt = __builtin_popcount(mask);

            if(cnt > presses || (presses - cnt) % 2 != 0)
                continue;

            string s = "";

            for(int i = 1; i <= n; i++) {
                int val = 1;

                // Button 1: All bulbs
                if(mask & 1)
                    val ^= 1;

                // Button 2: Even bulbs
                if((mask & 2) && i % 2 == 0)
                    val ^= 1;

                // Button 3: Odd bulbs
                if((mask & 4) && i % 2 == 1)
                    val ^= 1;

                // Button 4: 3k + 1 bulbs
                if((mask & 8) && (i - 1) % 3 == 0)
                    val ^= 1;

                s += char('0' + val);
            }

            st.insert(s);
        }

        return st.size();
    }
};
