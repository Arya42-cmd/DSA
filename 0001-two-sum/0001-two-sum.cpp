class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> seen; // number -> index
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            int needed = target - nums[i];

            if (seen.count(needed) > 0) {
                return {seen[needed], i};
            }

            seen[nums[i]] = i;
        }

        return {};
    }
};