class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        vector<int> result(n);
        int left = 0;
        int right = n - 1;
        for(int write = n -1 ; write >=0 ; write--){
            int leftsquare = nums[left] * nums[left];
            int rightsquare = nums[right] * nums[right];
            if(leftsquare > rightsquare){
                result[write] = leftsquare;
                left++;
            }
            else{
                result[write] = rightsquare;
                right--;
            }
        }
        return result;
        
    }
};