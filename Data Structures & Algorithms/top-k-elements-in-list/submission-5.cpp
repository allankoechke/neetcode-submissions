class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        // Frequency count
        std::unordered_map<int, int> freq{};
        for(auto& num: nums) freq[num]++;
        
        // Custom data to hold our val and count
        struct FreqData {
            int val{}, count{};

            bool operator<(const FreqData& other) const {
                if(count != other.count) {
                    return count < other.count;
                }

                return val < other.val;
            }
        };

        // Find/sort the frequencies
        std::priority_queue<FreqData> pq{};
        for(const auto& [key, val]: freq) {
            pq.push({ .val=key, .count=val });
        }

        // Collect the k most freq
        std::vector<int> result;
        for(int i=0; i<k; i++) {
            result.push_back(pq.top().val);
            pq.pop();
        }

        return result;
    }
};
