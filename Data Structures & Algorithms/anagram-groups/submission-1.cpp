class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        std::unordered_map<string, vector<string>> res;
        for(auto& s : strs)
        {
            std::string sortedS = s;
            std::sort(sortedS.begin(), sortedS.end());
            res[sortedS].push_back(s);
        }

        std::vector<std::vector<string>> result;
        for(const auto& r : res)
        {
            result.emplace_back(r.second);
        }

        return result;
    }
};
