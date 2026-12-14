class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        if(nums.empty()){
            return 0;
        }
        int k = 2;
        int n = static_cast<int>(nums.size());
        if(n<=2){
            return n;
        }
        for(int i = 2; i < n ; i++){
            if(nums[i] != nums[k-2]){
                nums[k] = nums[i];
                k++;
            }
        }
        return k;
    }
};