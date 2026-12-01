class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<char, int> charCounts;
        for (char c : s) {
            charCounts[c]++;
        }

        int length = 0;
        for (auto& [ch, count] : charCounts) {
            length += count - (count % 2);
        }

        if (length < s.length()) {
            length += 1;
        }

        return length;
    }
};