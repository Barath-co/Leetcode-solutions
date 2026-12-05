class Solution {
public:
    bool search(vector<int>& nums, int target) {
        if(nums.empty()) return false;

        int num = nums[0], pivot = nums.size();

        for(int i = 1; i < nums.size(); i++) {
            if(nums[i] < nums[i-1]) {
                pivot = i;
                break;
            }
        }
        if(nums.size() == 1) {
            return nums[0] == target;
        }

        
        if(target < num ) {
            int left = pivot;
            int right = nums.size() - 1;

            while(left <= right) {
                int mid = left + (right - left) / 2;

                if(nums[mid] == target) return true;
                else if(nums[mid] < target) left = mid + 1;
                else right = mid - 1;
            }
        }
        else if(pivot == nums.size()) {
            int left = 0, right = nums.size()-1;

            while(left <= right) {
                int mid = left + (right-left)/2;

                if(nums[mid] == target) return true;
                else if(nums[mid] < target) left = mid+1;
                else right = mid-1;
            }
            return false;
        }
        else {
            int left = 0;
            int right = pivot - 1;

            while(left <= right) {
                int mid = left + (right - left) / 2;

                if(nums[mid] == target) return true;
                else if(nums[mid] < target) left = mid + 1;
                else right = mid - 1;
            }
        }

        return false;
    }
};