#include <string>
using namespace std;

class Solution {
public:
    int strStr(string haystack, string needle) {
        int n = haystack.length();
        int m = needle.length();

        if (m == 0) return 0;
        if (n < m) return -1;

        for (int i = 0; i <= n - m; ++i) {
            int j = 0;
            // Check characters one by one
            while (j < m && haystack[i + j] == needle[j]) {
                j++;
            }
            // If all characters matched, return the starting index
            if (j == m) {
                return i;
            }
        }

        return -1;
    }
};
