class Solution {
private:
    char shift(char c, int x) { return c + x; }

public:
    string replaceDigits(string s) {
        ios_base::sync_with_stdio(0);
        cin.tie(NULL);
        cout.tie(NULL);
        for (int i = 1; i < s.length(); i++) {
            if (s[i] >= '0' && s[i] <= '9') {
                int x = s[i] - '0';
                s[i] = shift(s[i - 1], x);
            }
        }
        return s;
    }
};