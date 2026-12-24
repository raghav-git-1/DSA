class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        for (auto i = nums.begin(); i != nums.end(); i++) {
            for (auto j = i + 1; j != nums.end(); j++) {
                if (*i + *j == target) {
                    int a = i - nums.begin();
                    int b = j - nums.begin();
                    return {a, b};
                }
            }
        }
        return {};
    }
};