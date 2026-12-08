class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

        int n = nums.size();

        // Calculate total sum once
        long long totalSum = accumulate(nums.begin(), nums.end(), 0LL);

        long long sum = 0;
        long long miniAvg = INT_MAX;
        long long miniAvgInd = -1;

        long long diff, avg_start, avg_end;

        for (int i = 0; i < n; i++) {

            // Update prefix sum
            sum += nums[i];

            // Left average
            avg_start = sum / (i + 1);

            // Right average
            if (i != n - 1)
                avg_end = (totalSum - sum) / (n - i - 1);
            else
                avg_end = 0;

            // Absolute difference
            diff = abs(avg_start - avg_end);

            // Update minimum
            if (miniAvg > diff) {
                miniAvgInd = i;
                miniAvg = diff;
            }
        }

        return miniAvgInd;
    }
};