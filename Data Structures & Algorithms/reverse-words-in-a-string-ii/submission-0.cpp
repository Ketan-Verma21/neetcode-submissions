class Solution {
public:
    void reverseWords(vector<char>& s) {
        reverse(s.begin(), s.end());

        auto prev = s.begin();

        for (size_t i = 0; i < s.size(); ++i) {
            if (s[i] == ' ') {
                auto space = s.begin() + i;
                reverse(prev, space);
                prev = space + 1;
            }
        }

        reverse(prev, s.end());
    }
};