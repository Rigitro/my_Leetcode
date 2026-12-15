class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int k=0;
        int large = 0;
        for(int i=0;i<size(nums);i++){
            if(nums[i]==1){
                k++;
                large = max(large,k);
            }else{
                k=0;
            }
        }
        return large;
    }
};