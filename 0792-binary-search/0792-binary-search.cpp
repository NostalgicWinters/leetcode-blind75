class Solution {
public:
    int search(vector<int>& nums, int target) {
        if(nums.size()==0) return 0;
        if(nums.size() == 1){
            if(nums[0]== target) return 0;
            return -1;
        } 

        int right = nums.size();
        int left = 0;
        int res = -1;

        while(right>=left){
            int mid = (right+left)/2;

            if(target == nums[mid]){
                res = mid;
                break;
            }
            else if(target> nums[mid]){
                left = mid + 1;
            }
            else{
                right = mid - 1;
            }
        }
        return res;
    }
};