class Solution {
public:
    long long countConsistent(vector<int>& nums) {
        long long ans = 0;
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            int AND = nums[i];
            int mn = nums[i];

            for (int j = i; j < n; j++) {
                AND &= nums[j];
                mn = min(mn, nums[j]);

                if (AND == mn) {
                    ans++;
                }
            }
        }

        return ans;
    }
};