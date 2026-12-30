class Solution {
public:
    void fun(vector<int>& arr, int n, int idx,
             vector<int>& diary, int sum,
             vector<vector<int>>& res, int target)
    {
        // Base case
        if(idx == n)
        {
            if(sum == target)
                res.push_back(diary);

            return;
        }

        // Not take
        fun(arr, n, idx+1, diary, sum, res, target);

        // Take
        if(sum + arr[idx] <= target)
        {
            diary.push_back(arr[idx]);
            sum += arr[idx];

            fun(arr, n, idx, diary, sum, res, target);

            // Backtracking
            diary.pop_back();
            sum -= arr[idx];
        }
    }

    vector<vector<int>> combinationSum(vector<int>& arr, int target)
    {
        int n = arr.size();
        int idx = 0;
        int sum = 0;

        vector<int> diary;
        vector<vector<int>> res;

        fun(arr, n, idx, diary, sum, res, target);

        return res;
    }
};