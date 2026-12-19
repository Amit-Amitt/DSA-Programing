class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int idx = 0;
        int n = s.length();

        for (const string& word : words) {
            // If adding the current word exceeds s's length, it cannot be an exact prefix
            if (idx + word.length() > n) {
                return false;
            }

            // Compare each character of the current word with s
            for (char c : word) {
                if (s[idx++] != c) {
                    return false;
                }
            }

            // If we have matched the entire target string s
            if (idx == n) {
                return true;
            }
        }

        // Ran out of words before matching all of s
        return false;
    }
};