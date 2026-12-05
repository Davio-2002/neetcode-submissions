class Solution {
public:
    string encode(vector<string>& strs) {
        string encoded_str{};
        for(const auto& s : strs)
        {
            encoded_str += s + '\x1F';
        }

        return encoded_str;
    }

    vector<string> decode(string s) {
        std::vector<std::string> result;
        std::string temp_str = "";
        for(size_t i = 0; i < s.length(); ++i)
        {
            if( s[i] == '\x1F' )
            {
                result.push_back(temp_str);
                temp_str = "";
                continue;
            } 
            else
            {
                temp_str.push_back(s[i]);
            }
        }

        return result;
    }
};
