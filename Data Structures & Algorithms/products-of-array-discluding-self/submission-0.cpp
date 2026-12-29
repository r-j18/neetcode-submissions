class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> output(nums.size(), 1);
        int n = 1;
        bool isZero = false;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] == 0) {
                output[i] = 0;
                isZero = true;
            }
            else n = n * nums[i];          
        }
        for(int i = 0; i < nums.size(); i++){
            if(isZero){
               if(output[i] == 0) {
                output[i] = n;
               }
               else output[i] = 0;
            }
            else output[i] = n/ nums[i];
        }
        return output;
    }
};
