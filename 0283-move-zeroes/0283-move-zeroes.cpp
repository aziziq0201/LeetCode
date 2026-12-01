class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int size = nums.size();
        if (size == 1) return;
        int p1 = 0, p2 = 1;
        while(p2 < size) {
            if(nums[p1] != 0 && nums[p2] != 0) {
                p1++;
                p2++;
                continue;
            }
            else if(nums[p1] == 0 && nums[p2] == 0) {
                p2++;
                continue;
            }
            else if(nums[p1] == 0 && nums[p2] != 0) {
                swap(nums[p1], nums[p2]);
                p1++;
                p2++;
                continue;
            }
            else if(nums[p1] != 0 && nums[p2] == 0) {
                p1++;
                p2++;
                continue;
            }
            p2++;
        }
        return;
    }
};