class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        if(nums.size() == 0) return 0;
        if(nums.size() == 1 && nums[0] == val) return 0;
        if(nums.size() == 1 && nums[0] != val) return 1;

        int low = 0, high = nums.size()- 1, count = 0;
        while(low <= high) {
            if(nums[high] == val) {
                high--;
                continue;
            }
            else if(nums[low] == val) {
                swap(nums[low], nums[high]);
                low++;
                count++;
                continue;
            }
            low++;
            count++;
        }
        return count;
    }
};