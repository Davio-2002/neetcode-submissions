class Solution {
public:
    string encode(vector<string>& strs) {
        string encoded_str{};
        for(int i = 0; i < strs.size(); ++i)
        {
            encoded_str += std::to_string(strs[i].size()) + '#' + strs[i];
        }

        return encoded_str;
    }

    vector<string> decode(string s) {
        std::vector<string> decoded_str{};
        int j = 0;
        for(int i = 0; i < s.length(); ++i)
        {
            if(s[i] == '#')
            {
                int val = std::stoi(s.substr(j, i - j));
                int start = i + 1;
                decoded_str.push_back(s.substr(start, val));

                i = start + val - 1; // #
                j = i + 1; // num
            }
        }

        return decoded_str;
    }
};
