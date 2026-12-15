class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        int small = INT_MAX;
        int large = INT_MIN;
        for(int i=0;i<size(nums);i++){
            if(nums[i]<small){
                small = nums[i];
            }
            if(nums[i]>large){
                large=nums[i];
            }
        }
        vector<int> ans;
        for(int i=small;i<=large;i++){
            bool found = false;
            for(int j=0;j<size(nums);j++){
                if(nums[j]==i){
                    found = true;
                    break;
                }
            }
            if(!found){
                ans.push_back(i);
            }
        }
        
        return ans;
    }
};