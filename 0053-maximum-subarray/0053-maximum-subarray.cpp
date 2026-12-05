class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxsum=INT_MIN,currsum=0;
        for(int i=0;i<nums.size();i++){
            currsum+=nums[i];
            if(currsum<0){
                maxsum=max(maxsum,currsum);
                currsum=0;
                continue;
            }
            
            maxsum=max(maxsum,currsum);
            
        }
        return maxsum;
    }
};