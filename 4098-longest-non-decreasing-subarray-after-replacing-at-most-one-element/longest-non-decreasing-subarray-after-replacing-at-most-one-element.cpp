
class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        vector<int> left(n, 1);
        vector<int> right(n, 1);

        // Longest non-decreasing subarray ending at i
        for (int i = 1; i < n; i++) {
            if (nums[i] >= nums[i - 1]) {
                left[i] = left[i - 1] + 1;
            }
        }

        // Longest non-decreasing subarray starting at i
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] <= nums[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }

        int ans = 1;

        for (int i = 0; i < n; i++) {

            // Replace current element and extend left or right
            ans = max(ans, left[i] + (i + 1 < n ? 1 : 0));
            ans = max(ans, right[i] + (i > 0 ? 1 : 0));

            // Connect both sides by replacing nums[i]
            if (i > 0 && i < n - 1 &&
                nums[i - 1] <= nums[i + 1]) {

                ans = max(ans, left[i - 1] + 1 + right[i + 1]);
            }
        }

        return min(ans, n);
    }
};
