class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs)
    {
        vector<vector<string>> result;

        // For lookups
        std::unordered_map<string, std::vector<string>> cache;
    
        for( const std::string& str: strs) {
            auto key = str;
            std::sort(key.begin(), key.end());
            cache[key].push_back(str);
        }

        // Collect all values from the map to the result vector
        for(auto& [_, val]: cache) {
            result.push_back(move(val));
        }

        return result;
    }
};
