// class Solution {
// public:
//     int longestSubarray(vector<int>& nums) {
        
//     }
// };


#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int ans = 1;
        int pre = 0; // Length of the previous non-decreasing segment
        int l = 0;

        while (l < n) {
            int r = l;
            // Expand the current non-decreasing segment [l, r]
            while (r + 1 < n && nums[r] <= nums[r + 1]) {
                r++;
            }
            
            int len = r - l + 1;
            // Extend the current segment by modifying one adjacent element
            ans = max(ans, min(n, len + 1));

            // Check if the previous segment and current segment can be merged
            if (l > 0) {
                bool canMerge = (pre == 1) || 
                                (len == 1) || 
                                (nums[l - 2] <= nums[l]) || 
                                (nums[l - 1] <= nums[l + 1]);
                if (canMerge) {
                    ans = max(ans, pre + len);
                }
            }

            pre = len;
            l = r + 1;
        }

        return ans;
    }
};
