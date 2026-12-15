
class Solution {
public:
    int nextIndex(int i, vector<int>& nums) {
        int n = nums.size();
        return ((i + nums[i]) % n + n) % n;
    }

    bool circularArrayLoop(vector<int>& nums) {
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            int slow = i, fast = i;

            bool forward = nums[i] > 0;

            while (true) {
                // Slow pointer
                int s = nextIndex(slow, nums);

                if ((nums[s] > 0) != forward || s == slow)
                    break;

                // Fast pointer: first step
                int f = nextIndex(fast, nums);

                if ((nums[f] > 0) != forward || f == fast)
                    break;

                // Fast pointer: second step
                int ff = nextIndex(f, nums);

                if ((nums[ff] > 0) != forward || ff == f)
                    break;

                slow = s;
                fast = ff;

                if (slow == fast)
                    return true;
            }
        }

        return false;
    }
};
