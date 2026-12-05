class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        set<int> nonDup = {};

        for (int i = 0; i < nums.size(); i++) {
            nonDup.insert(nums[i]);
        }

        return (nonDup.size() != nums.size());
    }
};