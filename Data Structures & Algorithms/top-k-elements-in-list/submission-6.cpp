class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::unordered_map<int, int> counter;

        for(const auto& n : nums)
        {
            counter[n]++;
        }

        std::vector<std::pair<int, int>> arr;
        for(const auto c : counter)
        {
            arr.push_back({c.second, c.first});
        }

        std::sort(arr.rbegin(), arr.rend());

        std::vector<int> res;
        for(int i = 0; i < k; ++i)
        {
            res.emplace_back(arr[i].second);
        }

        return res;
    }
};
