class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> map;
        for (int i = 0; i < nums.size(); i ++) {
            int complement = target - nums[i];
            if (map.contains(complement)) return {map.at(complement), i};
            map.insert({nums[i], i});
        }
        return {};
    }
};
