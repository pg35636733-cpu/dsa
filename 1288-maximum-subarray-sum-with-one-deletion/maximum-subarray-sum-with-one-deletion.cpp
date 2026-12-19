
class Solution {
public:
    int maximumSum(vector<int>& arr) {
        int nodelete = arr[0];
        int onedelete = INT_MIN;
        int result = arr[0];

        int n = arr.size();

        for(int i = 1; i < n; i++) {
            int prevnodelete = nodelete;
            int prevonedelete = onedelete;

            // Case 1: No deletion
            nodelete = max(prevnodelete + arr[i], arr[i]);

            // Case 2: One deletion
            int v2;
            if(prevonedelete == INT_MIN)
                v2 = arr[i];
            else
                v2 = prevonedelete + arr[i];

            onedelete = max(v2, prevnodelete);

            result = max(result, max(nodelete, onedelete));
        }

        return result;
    }
};
