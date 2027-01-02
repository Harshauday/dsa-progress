class Solution {
public:
    int secondHighest(string s) {
        set<int, greater<int>> digits;

        for (char ch : s) {
            if (ch >= '0' && ch <= '9') {
                digits.insert(ch - '0');
            }
        }

        if (digits.size() < 2) {
            return -1;
        }

        return *next(digits.begin());
    }
};
