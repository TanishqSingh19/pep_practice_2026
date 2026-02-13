class Solution {
public:
    int maxCircularSum(vector<int>& arr) {
        int total = 0;
        int currMax = 0, maxSum = arr[0];
        int currMin = 0, minSum = arr[0];

        for(int x : arr) {
            total += x;

            currMax = max(x, currMax + x);
            maxSum = max(maxSum, currMax);

            currMin = min(x, currMin + x);
            minSum = min(minSum, currMin);
        }

        if(maxSum < 0) return maxSum;

        return max(maxSum, total - minSum);
    }
};
