// class Solution {
// public:
//     int longestArithmetic(vector<int>& nums) {
        
//     }
// };


#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if (n <= 3) return n;

        vector<int> left(n, 2);
        left[0] = 1;
        for (int i = 2; i < n; ++i) {
            if ((long long)nums[i] - nums[i - 1] == (long long)nums[i - 1] - nums[i - 2]) {
                left[i] = left[i - 1] + 1;
            }
        }

        vector<int> right(n, 2);
        right[n - 1] = 1;
        for (int i = n - 3; i >= 0; --i) {
            if ((long long)nums[i + 1] - nums[i] == (long long)nums[i + 2] - nums[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }

        int ans = max(*max_element(left.begin(), left.end()), 
                      *max_element(right.begin(), right.end()));

        for (int i = 0; i < n; ++i) {
            if (i > 0) {
                ans = max(ans, left[i - 1] + 1);
            }
            if (i + 1 < n) {
                ans = max(ans, right[i + 1] + 1);
            }

            if (i > 0 && i < n - 1) {
                long long gap = (long long)nums[i + 1] - nums[i - 1];
                if (gap % 2 == 0) {
                    long long d = gap / 2;
                    int curr = 3;
                    if (i > 1 && (long long)nums[i - 1] - nums[i - 2] == d) {
                        curr += left[i - 1] - 1;
                    }
                    if (i + 2 < n && (long long)nums[i + 2] - nums[i + 1] == d) {
                        curr += right[i + 1] - 1;
                    }
                    ans = max(ans, curr);
                }
            }
        }

        return ans;
    }
};
