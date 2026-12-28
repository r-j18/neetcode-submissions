class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<vector<int>, vector<string>> mp;
        vector<vector<string>> opt;
        for(int i = 0; i < strs.size(); i++){
            vector<int> v(26, 0);
            for(int j = 0; j < strs[i].size(); j++){
                v[int(strs[i][j]) - int('a')] += 1;
            }
            mp[v].push_back(strs[i]);
        }
        for(auto x : mp){
            opt.push_back(x.second);
        }
        return opt;
    }
};
