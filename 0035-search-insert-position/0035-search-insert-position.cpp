class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int idx = 0;
        if (nums[0] > target) return 0;
        else if (nums[nums.size()-1] < target) return nums.size();
        else {
            int l=0,h=nums.size()-1;
            while(l <= h) {
                int mid = l + (h-l)/2;
                if(nums[mid] == target) {
                    idx = mid;
                    break;
                }
                else if(nums[mid] < target && nums[mid+1] > target && mid+1 < nums.size()) {
                    idx =  mid+1;
                    break;
                }
                else if(nums[mid] > target) h = mid-1;
                else if(nums[mid] < target) l = mid + 1;
            }
        }
        return idx;
    }
};