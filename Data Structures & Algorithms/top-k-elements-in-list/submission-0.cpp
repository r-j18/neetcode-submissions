class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        vector<int> out;
        for(int i = 0; i < nums.size(); i++){
            freq[nums[i]]++;
        }
        vector<pair<int, int>> temp(freq.begin(), freq.end());
        sort(temp.begin(), temp.end(), [](const auto& a, const auto& b) { return a.second > b.second; });
        for(int i = 0; i <k; i++){
            out.push_back(temp[i].first);
        }
        return out;
    }
};
