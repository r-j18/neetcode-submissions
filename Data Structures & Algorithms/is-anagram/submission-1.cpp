class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) return false;
        unordered_map<char,int> hash;
        for(int i = 0; i < t.size(); i++){
            hash[t[i]]++;
            hash[s[i]]--;
        }
        for (auto x : s){
            if (hash[x] != 0) return false; 
        }
        return true;
    }
};
