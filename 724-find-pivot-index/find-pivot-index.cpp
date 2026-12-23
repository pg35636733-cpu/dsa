
class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int sum = 0;
        int left = 0;

        int n = nums.size();

        // Calculate total sum
        for(int i = 0; i < n; i++) {
            sum += nums[i];
        }

        // Find pivot index
        for(int i = 0; i < n; i++) {
            int right = sum - left - nums[i];

            if(left == right) {
                return i;
            }

            left += nums[i];
        }

        return -1;
    }
};
