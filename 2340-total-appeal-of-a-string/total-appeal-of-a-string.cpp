class Solution {
public:
    long long appealSum(string s) {
        int last[26];
        fill(last, last + 26, -1);

        long long current = 0;
        long long total = 0;

        for (int i = 0; i < s.size(); i++) {
            int idx = s[i] - 'a';

            current += i - last[idx];
            total += current;

            last[idx] = i;
        }

        return total;
    }
};