class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> output(nums.size(), 1);
        int pref = 1;
        int suff = 1;
        for(int i = 0; i < nums.size(); i++){
            output[i] *= pref;
            pref *= nums[i];
        }
        for(int i = nums.size() - 1; i >= 0; i--){
            output[i] *= suff;
            suff *= nums[i];
        }
        return output;
    }
};
