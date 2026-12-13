class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        int n = s.length();
        vector<int> diff(n, 0);
        for (auto& shift : shifts) {
            int l = shift[0];
            int r = shift[1];
            int x = (shift[2] == 0) ? -1 : 1;
            diff[l] += x;
            if (r + 1 < n)
                diff[r + 1] -= x;
        }
        for (int i = 1; i < n; ++i)
            diff[i] += diff[i - 1];
        for (int i = 0; i < n; ++i) {
            int st = diff[i] % 26;
            if (st < 0)
                st += 26;

            s[i] = (char)(((s[i] - 'a') + st) % 26) + 'a';
        }
        return s;
    }
};