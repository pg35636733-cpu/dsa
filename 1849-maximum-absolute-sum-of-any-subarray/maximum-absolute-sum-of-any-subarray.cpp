
class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {

        int maxEnding = nums[0];
        int minEnding = nums[0];

        int maxSum = nums[0];
        int minSum = nums[0];

        int n = nums.size();

        for(int i = 1; i < n; i++)
        {
            // Maximum Kadane
            maxEnding = max(nums[i], maxEnding + nums[i]);
            maxSum = max(maxSum, maxEnding);

            // Minimum Kadane
            minEnding = min(nums[i], minEnding + nums[i]);
            minSum = min(minSum, minEnding);
        }

        return max(abs(maxSum), abs(minSum));
    }
};
