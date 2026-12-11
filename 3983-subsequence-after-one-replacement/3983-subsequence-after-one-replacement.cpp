class Solution {
public:
    bool ans(string &s, string &t, int i, int j, vector<int> &suff) {
        int n = s.size();
        int m = t.size();
        if (i == n) return true;
        if (j == m) return false;

        if (s[i] == t[j]) {
            return ans(s, t, i + 1, j + 1, suff);
        }

        // Option 1: use the 1 replacement on s[i] (match it to t[j])
        // Valid iff the remaining suffix s[i+1..n-1] fits in t[j+1..m-1]
        if (j + 1 <= suff[i + 1]) {
            return true;
        }

        // Option 2: save the replacement and jump to the next match of s[i] in t
        int a = j;
        while (a < m && s[i] != t[a]) {
            a++;
        }
        if (a == m) return false;

        return ans(s, t, i + 1, a + 1, suff);
    }

    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();
        if (n > m) return false;

        // suff[k] = latest starting index in t for s[k..n-1] (-1 if impossible)
        vector<int> suff(n + 1, -1);
        suff[n] = m;
        int j = m - 1;
        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && t[j] != s[i]) j--;
            if (j < 0) break;
            suff[i] = j;
            j--;
        }

        return ans(s, t, 0, 0, suff);
    }
};