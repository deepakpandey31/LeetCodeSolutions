class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int a = 0, b = nums.size() - 1;
        while (a <= b)
         {
            int m = a + (b - a) / 2;
            if (target == nums[m])
                return m;
            else if (target < nums[m])
                b = m - 1;
            else
                a = m + 1;
        }
        return a;
    }
};