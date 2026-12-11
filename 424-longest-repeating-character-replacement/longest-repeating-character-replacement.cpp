
class Solution {
public:
    int find(unordered_map<char,int>& f) {
        int maxi = 0;
        for(auto it : f) {
            maxi = max(maxi, it.second);
        }
        return maxi;
    }

    int characterReplacement(string s, int k) {
        int low = 0, high = 0;
        int res = 0;
        int n = s.size();

        unordered_map<char,int> f;

        for(high = 0; high < n; high++) {
            f[s[high]]++;

            int len = high - low + 1;
            int maxint = find(f);
            int diff = len - maxint;

            while(diff > k) {
                f[s[low]]--;
                low++;

                maxint = find(f);
                len = high - low + 1;
                diff = len - maxint;
            }

            res = max(res, high - low + 1);
        }

        return res;
    }
};
