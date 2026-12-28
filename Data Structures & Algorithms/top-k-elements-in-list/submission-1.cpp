class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        using Pair = pair<int, int>;
        auto cmp = [](const auto& a, const auto& b) {
            return a.second < b.second;
        };
        priority_queue<Pair, vector<Pair>, decltype(cmp)> pq(cmp);
        unordered_map<int, int> freq;
        for(int i = 0; i < nums.size(); i++){
            freq[nums[i]]++;
        }

        for( auto& [num,count] : freq){
            pq.push({num, count});
        }
        vector<int> out;
        for(int i = 0; i < k; i++){
            out.push_back(pq.top().first);
            pq.pop();
        }
        return out;
    }
};
