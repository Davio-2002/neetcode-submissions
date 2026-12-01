#include <ranges>

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> mp{};
        for(size_t i = 0; i < nums.size(); ++i)
        {
            int complement = target - nums[i];
            auto it = mp.find(complement);
            if( it != mp.end())
            {
                return {it->second, static_cast<int>(i)};
            }

            mp[nums[i]] = static_cast<int>(i);
        }

        return {};
    }
};