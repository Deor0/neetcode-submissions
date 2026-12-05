class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        set<int> nonDup = {};

        for (int i = 0; i < nums.size(); i++) {
            if (nonDup.contains(nums[i])) return true;
            nonDup.insert(nums[i]);
        }

        return false;
    }
};