class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        if(nums.empty()){
            return;
        }
        int k = 0;
        int n = static_cast<int>(nums.size());
        for(int i = 0 ; i < n ; i++){
            if(nums[i] != 0){
              
                swap(nums[k], nums[i]);
                k++;
            }
        }
        
    }
};