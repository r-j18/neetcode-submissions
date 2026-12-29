class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> output(nums.size(), 1);
        int n = 1;
        bool isZero = false;
        bool isMultiple = false;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] == 0) {
                output[i] = 0;
                if(isZero) isMultiple = true;
                isZero = true;
            }
            else n = n * nums[i];          
        }
        for(int i = 0; i < nums.size(); i++){
            if (isMultiple){
                output[i] = 0;
            }
            else if(isZero){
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
