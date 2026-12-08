class Solution {
    struct ArrayHasher {
        size_t operator()(const std::array<int, 26>& arr) const {
            size_t hash{};

            for(const int& i: arr) {
                hash = hash * 31 + i;
            }

            return hash;
        }
    };

public:
    vector<vector<string>> groupAnagrams(vector<string>& strs)
    {
        vector<vector<string>> result;

        // For lookups
        std::unordered_map<
            std::array<int, 26>, 
            std::vector<string>,
            ArrayHasher
        > cache;
    
        for( const std::string& str: strs) {
            std::array<int, 26> key{};
            for( char c: str) {
                key[c-'a']++;
            }
            cache[key].push_back(str);
        }

        // Collect all values from the map to the result vector
        for(auto& [_, val]: cache) {
            result.push_back(move(val));
        }

        return result;
    }
};
