class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int num=nums[0],count=1;
        for(int i=1;i<nums.size();i++){
            if(nums[i]!=num){
                count--;
            
             if(count==-1){
                 num=nums[i];
                 count=0;
                 count++;
             }
            }
            else{
                count++;
            }
        }
        return num;

    }
};