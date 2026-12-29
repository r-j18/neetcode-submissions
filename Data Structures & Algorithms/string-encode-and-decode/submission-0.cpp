class Solution {
public:

    string encode(vector<string>& strs) {
        string s = "";
        for(int i = 0; i < strs.size(); i++){
            s += to_string(strs[i].size()) + "#" + strs[i];
        }
        return s;
    }

    vector<string> decode(string s) {
        vector<string> ds;
        int i = 0;
        while(i < (int)s.size()){
            int j = i;
            while(j < (int)s.size() && s[j] != '#'){
                j++;
            }
            int start = j + 1;
            int len = stoi(s.substr(i, j - i));
            ds.push_back(s.substr(start, len));
            i = start + len; 
        }
        return ds;
    }
};
