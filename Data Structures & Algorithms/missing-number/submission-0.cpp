class Solution {
public:
    int missingNumber(vector<int>& nums) {
        long long n = nums.size();
        long long expectedSum = n * (n + 1) / 2;
        long long actualSum = 0;

        for (int num : nums) {
            actualSum += num;
        }

        return expectedSum - actualSum;
    }
};