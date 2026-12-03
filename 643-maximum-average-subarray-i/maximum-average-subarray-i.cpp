
class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int low = 0, high = k - 1;
        double sum = 0;
        double res = INT_MIN;

        // First window
        for (int i = low; i <= high; i++) {
            sum += nums[i];
        }

        res = sum;

        // Slide the window
        while (high < nums.size() - 1) {
            sum -= nums[low];
            low++;
            high++;
            sum += nums[high];

            res = max(res, sum);
        }

        return res / k;
    }
};
