class Solution {
public:
    int secondHighest(string s) {
        int highest = -1;
        int secondhighest = -1;

        for (auto& ch : s) {
            char let = (ch - 'a');

            if (ch >= 'a' && ch <= 'z') {
                continue;
            }

            int dig = ch - '0';

            if (dig > highest) {
                secondhighest = highest;
                highest = dig;
            } else if (dig == highest) {

            } else if (dig > secondhighest) {
                secondhighest = dig;
            }
        }

        return secondhighest;
    }
};