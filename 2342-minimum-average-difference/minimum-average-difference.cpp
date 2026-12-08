
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

        int n = nums.size();

        vector<long long> prefixfirst(n);
        vector<long long> prefixlast(n);

        long long sum = 0;

        // Left prefix averages
        for (int i = 0; i < n; i++) {
            sum += nums[i];
            prefixfirst[i] = sum / (i + 1);
        }

        sum = 0;

        // Right suffix averages
        for (int i = n - 1; i >= 0; i--) {
            sum += nums[i];
            prefixlast[i] = sum / (n - i);
        }

        long long mini = LLONG_MAX;
        int index = -1;

        for (int i = 0; i < n; i++) {

            long long rightAvg = 0;

            if (i != n - 1) {
                rightAvg = prefixlast[i + 1];
            }

            long long diff = abs(prefixfirst[i] - rightAvg);

            if (diff < mini) {
                mini = diff;
                index = i;
            }
        }

        return index;
    }
};
