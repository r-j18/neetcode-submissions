class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n = strs.size();
        map<vector<int>, vector<string>> mp;
        for(int i = 0; i < strs.size(); i++){
            vector<int> chars(26,0);
            for(int j = 0; j < strs[i].size(); j++){
                int n = strs[i][j] - 'a';
                chars[n] = 1;
            }
            mp[chars].push_back(strs[i]);
        }
        vector<vector<string>> outpt;
        for(auto x : mp){
            outpt.push_back(x.second);
        }   
        return outpt;     
    }
};
